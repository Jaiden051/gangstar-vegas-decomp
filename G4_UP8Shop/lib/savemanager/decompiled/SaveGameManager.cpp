// ============================================================================
// lib/savemanager/decompiled/SaveGameManager.cpp
// Gameloft SaveManager: local encrypted save I/O, Seshat cloud save sync,
// Customer Care restore/link generation, storage wrapper, and console logger.
// ============================================================================

#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include <sys/stat.h>

#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "savemanager/SaveManagerTypes.h"

unsigned int crc(uint8_t *data, int length);

namespace {

// ----------------------------------------------------------------------------
// Constants & Gaia/JsonCpp binary-layout constants
// ----------------------------------------------------------------------------

constexpr int32_t kDefaultCredentialType = 19;
constexpr int32_t kGluidTypeDefault = 2;
constexpr size_t  kXxteaKeySize = 16;
constexpr int     kJsonTypeNull = 0;
constexpr int     kJsonTypeInt = 1;
constexpr int     kJsonTypeString = 4;
constexpr int     kJsonTypeObject = 7;

constexpr int32_t kHttpNotFound = 404;
constexpr int32_t kErrInvalidAsyncParam = -22;
constexpr int32_t kErrInvalidCcMessage = -122;
constexpr int32_t kErrUnsupportedCcVersion = -123;
constexpr int32_t kErrRefreshTokenFailed = -302;
constexpr int32_t kErrServerTimestampFailed = -5000;

constexpr int32_t kAsyncGetCloudSaves = 1;
constexpr int32_t kAsyncUploadSaveToCloud = 2;
constexpr int32_t kAsyncRestoreCloudSaveByKey = 3;
constexpr int32_t kAsyncRestoreCloudSaveByObj = 4;
constexpr int32_t kAsyncRestoreCustomerCare = 5;

constexpr int32_t kThreadStateFinished = 1;
constexpr uint32_t kMaxCloudSaveSlots = 5;

// Verified byte offsets inside gaia::Gaia (596 B)
constexpr size_t kGaiaRefCountOffset = 0xec;  // +236
constexpr size_t kGaiaGluidOffset    = 0x11c; // +284 (word 71)
constexpr size_t kGaiaPandoraOffset  = 0x22c; // +556
constexpr size_t kGaiaJanusOffset    = 0x230; // +560
constexpr size_t kGaiaSeshatOffset   = 0x238; // +568

constexpr const char *kTocSeshatKey = "$savegamelib.objects.TOC";
constexpr const char *kSaveSlotKeyPrefix = "$savegamelib.objects.key";
constexpr const char *kBackupSaveFileName = "backupSaveFile.dat";
constexpr const char *kTempSaveFileName = "tempSaveFile.dat";
constexpr const char *kTempDownloadFileName = "tempSaveFile";
constexpr const char *kTempCcSaveFileName = "tempCCSave.dat";

using AsyncCallbackFn = void (*)(int32_t actionType, void *savesVec, int32_t status, void *userData);

static_assert(sizeof(wchar_t) == 4, "SaveManager assumes 4-byte wchar_t (Android ABI)");

// ----------------------------------------------------------------------------
// Binary-layout helper structs
// ----------------------------------------------------------------------------

struct JsonReaderStorage {
    G4DequeRaw         nodes_;           // +0x00..+0x27 (40 B)
    G4DequeRaw         errors_;          // +0x28..+0x4f (40 B)
    G4CowStringSlot    document_;        // +0x50 (4 B)
    const char        *begin_;           // +0x54 (4 B)
    const char        *end_;             // +0x58 (4 B)
    const char        *current_;         // +0x5c (4 B)
    const char        *lastValueEnd_;    // +0x60 (4 B)
    Json::Value::Self *lastValue_;       // +0x64 (4 B)
    G4CowStringSlot    commentsBefore_;  // +0x68 (4 B)
    bool               allowComments_;   // +0x6c (1 B)
    bool               strictRoot_;      // +0x6d (1 B)
    bool               collectComments_; // +0x6e (1 B)
    uint8_t            pad6f_;           // +0x6f (1 B)
};
static_assert(sizeof(JsonReaderStorage) == 0x70, "JsonReaderStorage size mismatch");
static_assert(offsetof(JsonReaderStorage, errors_) == 0x28, "errors_ offset mismatch");
static_assert(offsetof(JsonReaderStorage, document_) == 0x50, "document_ offset mismatch");
static_assert(offsetof(JsonReaderStorage, commentsBefore_) == 0x68, "commentsBefore_ offset mismatch");

struct JsonFastWriterStorage {
    void           *vptr;                    // +0x00
    G4CowStringSlot document;                // +0x04
    bool            yamlCompatiblityEnabled; // +0x08
    uint8_t         pad09[3];                // +0x09..+0x0b
};
static_assert(sizeof(JsonFastWriterStorage) == 12, "JsonFastWriterStorage size mismatch");

struct BaseJsonResponseVector {
    gaia::BaseJSONServiceResponse::Self *begin; // +0x00
    gaia::BaseJSONServiceResponse::Self *end;   // +0x04
    gaia::BaseJSONServiceResponse::Self *cap;   // +0x08
};
static_assert(sizeof(BaseJsonResponseVector) == 12, "BaseJsonResponseVector size mismatch");

struct CloudSaveVectorRaw {
    savemanager::CloudSave **start;        // +0x00
    savemanager::CloudSave **finish;       // +0x04
    savemanager::CloudSave **endOfStorage; // +0x08
};
static_assert(sizeof(CloudSaveVectorRaw) == 12, "CloudSaveVectorRaw size mismatch");

struct AsyncAction {
    void                      *userData;   // +0x00
    AsyncCallbackFn            callback;   // +0x04
    int32_t                    actionType; // +0x08
    savemanager::JsonValueRaw  params;     // +0x0c..+0x1b (16 B)
    CloudSaveVectorRaw         savesVec;   // +0x1c..+0x27 (12 B)
    int32_t                    saveCount;  // +0x28
    savemanager::CloudSave     cloudSave;  // +0x2c..+0x8f (100 B)
};
static_assert(sizeof(AsyncAction) == 0x90, "AsyncAction size mismatch");
static_assert(offsetof(AsyncAction, params) == 0x0c, "AsyncAction::params offset mismatch");
static_assert(offsetof(AsyncAction, savesVec) == 0x1c, "AsyncAction::savesVec offset mismatch");
static_assert(offsetof(AsyncAction, saveCount) == 0x28, "AsyncAction::saveCount offset mismatch");
static_assert(offsetof(AsyncAction, cloudSave) == 0x2c, "AsyncAction::cloudSave offset mismatch");

struct GaiaDeviceInfoRaw {
    savemanager::StringSlot fields[6]; // +0x00..+0x17 (6 COW strings)
};
static_assert(sizeof(GaiaDeviceInfoRaw) == 24, "GaiaDeviceInfoRaw size mismatch");

// ----------------------------------------------------------------------------
// GNU libstdc++ COW std::string helpers
// ----------------------------------------------------------------------------

inline char *EmptyCowStringData()
{
    return reinterpret_cast<char *>(&dword_213B814);
}

inline uint32_t CowStringLength(const char *data)
{
    return *(reinterpret_cast<const uint32_t *>(data) - 3);
}

inline void DestroyCowStringData(char *data)
{
    void *rep = data - 12;
    if (reinterpret_cast<uint32_t *>(rep) != dword_213B808
        && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(data - 4), -1) <= 0)
    {
        g4_std::string::Rep::M_destroy(rep);
    }
}

inline void DestroyCowString(savemanager::StringSlot &slot)
{
    DestroyCowStringData(slot.data);
}

inline void AssignCowStringCStr(void *dstSlot, const char *str, size_t len)
{
    g4_std_compat::string_assign(dstSlot, str, len);
}

inline void AssignCowStringSlot(void *dstSlot, const void *srcSlot)
{
    g4_std::string::assign_str(dstSlot, const_cast<void *>(srcSlot));
}

inline void AppendCowStringCStr(void *dstSlot, const char *str, size_t len)
{
    g4_std::string::append(dstSlot, const_cast<char *>(str), len);
}

inline void AppendCowStringSlot(void *dstSlot, const void *srcSlot)
{
    g4_std::string::append_str(dstSlot, const_cast<void *>(srcSlot));
}

// Stack RAII wrapper over a binary-layout 4-byte GNU libstdc++ COW string slot.
struct ScopedCowString {
    savemanager::StringSlot slot;

    ScopedCowString() { slot.data = EmptyCowStringData(); }

    explicit ScopedCowString(const char *cstr)
    {
        g4_std::string::construct_from_cstr(&slot.data, const_cast<char *>(cstr));
    }

    ScopedCowString(const void *buf, int len)
    {
        sub_193A970(
            reinterpret_cast<uint32_t *>(&slot.data),
            const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(buf)),
            len);
    }

    ~ScopedCowString() { DestroyCowStringData(slot.data); }

    ScopedCowString(const ScopedCowString &) = delete;
    ScopedCowString &operator=(const ScopedCowString &) = delete;

    void *ptr() { return &slot.data; }
    const void *ptr() const { return &slot.data; }
    uint32_t *u32ptr() { return reinterpret_cast<uint32_t *>(&slot.data); }
    char **strPtr() { return &slot.data; }
    const char *c_str() const { return slot.data; }
    uint32_t length() const { return CowStringLength(slot.data); }

    void assignCStr(const char *str, size_t len) { AssignCowStringCStr(&slot.data, str, len); }
    void assignSlot(const void *srcSlot) { AssignCowStringSlot(&slot.data, srcSlot); }
    void appendCStr(const char *str, size_t len) { AppendCowStringCStr(&slot.data, str, len); }
    void appendSlot(const void *srcSlot) { AppendCowStringSlot(&slot.data, srcSlot); }
    size_t compare(const char *cstr) const { return g4_std::string::compare(&slot.data, const_cast<char *>(cstr)); }
};

// ----------------------------------------------------------------------------
// StringVectorRaw & CloudSaveVectorRaw helpers (GNU libstdc++ 3-pointer vector)
// ----------------------------------------------------------------------------

void ClearStringVector(savemanager::StringVectorRaw &vec)
{
    if (vec.start != nullptr)
    {
        for (char **it = vec.start; it != vec.finish; ++it)
            DestroyCowStringData(*it);
        opDelete(vec.start);
    }
    vec.start = nullptr;
    vec.finish = nullptr;
    vec.endOfStorage = nullptr;
}

void CopyStringVector(savemanager::StringVectorRaw &dst, const savemanager::StringVectorRaw &src)
{
    const size_t srcCount = static_cast<size_t>(src.finish - src.start);
    const size_t dstCap = static_cast<size_t>(dst.endOfStorage - dst.start);

    if (srcCount > dstCap)
    {
        char **newBuf = nullptr;
        if (srcCount != 0)
        {
            if (srcCount > 0x3FFFFFFFu)
                sub_18FFEE0();
            newBuf = reinterpret_cast<char **>(static_cast<uintptr_t>(opNew(srcCount * sizeof(char *))));
        }

        char **dstIt = newBuf;
        for (char **srcIt = src.start; srcIt != src.finish; ++srcIt, ++dstIt)
        {
            if (dstIt != nullptr)
                g4_std::string::construct_copy(dstIt, srcIt);
        }

        ClearStringVector(dst);
        dst.start = newBuf;
        dst.finish = newBuf + srcCount;
        dst.endOfStorage = newBuf + srcCount;
        return;
    }

    const size_t dstCount = static_cast<size_t>(dst.finish - dst.start);
    if (srcCount > dstCount)
    {
        for (size_t i = 0; i < dstCount; ++i)
            g4_std::string::assign_str(&dst.start[i], &src.start[i]);

        for (size_t i = dstCount; i < srcCount; ++i)
        {
            if (&dst.start[i] != nullptr)
                g4_std::string::construct_copy(&dst.start[i], &src.start[i]);
        }
    }
    else
    {
        for (size_t i = 0; i < srcCount; ++i)
            g4_std::string::assign_str(&dst.start[i], &src.start[i]);

        for (size_t i = srcCount; i < dstCount; ++i)
            DestroyCowStringData(dst.start[i]);
    }

    dst.finish = dst.start + srcCount;
}

void PushBackCloudSave(CloudSaveVectorRaw &vec, savemanager::CloudSave *save)
{
    if (vec.finish != vec.endOfStorage)
    {
        if (vec.finish != nullptr)
            *vec.finish = save;
        ++vec.finish;
        return;
    }

    const size_t oldCount = static_cast<size_t>(vec.finish - vec.start);
    const size_t newCap = (oldCount != 0) ? (oldCount * 2) : 1;
    auto **newBuf = reinterpret_cast<savemanager::CloudSave **>(
        static_cast<uintptr_t>(opNew(newCap * sizeof(savemanager::CloudSave *))));

    if (oldCount != 0)
        std::memcpy(newBuf, vec.start, oldCount * sizeof(savemanager::CloudSave *));
    newBuf[oldCount] = save;

    if (vec.start != nullptr)
        opDelete(vec.start);

    vec.start = newBuf;
    vec.finish = newBuf + oldCount + 1;
    vec.endOfStorage = newBuf + newCap;
}

// ----------------------------------------------------------------------------
// Gaia & GLUID helpers
// ----------------------------------------------------------------------------

inline int32_t &GetGaiaRefCount(void *gaiaInstance)
{
    return *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(gaiaInstance) + kGaiaRefCountOffset);
}

inline void *GetGaiaPandora(void *gaiaInstance)
{
    return *reinterpret_cast<void **>(reinterpret_cast<char *>(gaiaInstance) + kGaiaPandoraOffset);
}

inline gaia::Gaia_Janus::Self *GetGaiaJanus(void *gaiaInstance)
{
    return *reinterpret_cast<gaia::Gaia_Janus::Self **>(
        reinterpret_cast<char *>(gaiaInstance) + kGaiaJanusOffset);
}

inline gaia::Gaia::Self *GetGaiaSeshat(void *gaiaInstance)
{
    return *reinterpret_cast<gaia::Gaia::Self **>(
        reinterpret_cast<char *>(gaiaInstance) + kGaiaSeshatOffset);
}

inline void InitEmptyGluidStrings(savemanager::GluidRaw &gluid)
{
    gluid.str14 = &dword_213B814;
    gluid.str18 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
    gluid.str20 = &dword_213B814;
    gluid.str24 = &dword_213B814;
}

inline void InitDefaultGluid(savemanager::GluidRaw &gluid)
{
    InitEmptyGluidStrings(gluid);
    gluid.header[0] = kGluidTypeDefault;
    std::memset(&gluid.header[1], 0, kXxteaKeySize);
    gluid.field1c = 0;
    AssignCowStringCStr(&gluid.str18, "", 0);
    AssignCowStringCStr(&gluid.str14, "", 0);
    AssignCowStringCStr(&gluid.str20, "", 0);
}

inline void DestroyGluidStrings(savemanager::GluidRaw &gluid)
{
    DestroyCowStringData(reinterpret_cast<char *>(gluid.str24));
    DestroyCowStringData(reinterpret_cast<char *>(gluid.str20));
    DestroyCowStringData(reinterpret_cast<char *>(static_cast<uintptr_t>(gluid.str18)));
    DestroyCowStringData(reinterpret_cast<char *>(gluid.str14));
}

inline void CopyGluidFromRaw(savemanager::GluidRaw &dst, const savemanager::GluidRaw &src, bool copyStr24)
{
    dst.header[0] = src.header[0];
    dst.header[1] = src.header[1];
    dst.header[2] = src.header[2];
    dst.header[3] = src.header[3];
    dst.header[4] = src.header[4];
    AssignCowStringSlot(&dst.str18, &src.str18);
    AssignCowStringSlot(&dst.str14, &src.str14);
    AssignCowStringSlot(&dst.str20, &src.str20);
    dst.field1c = src.field1c;
    if (copyStr24)
        AssignCowStringSlot(&dst.str24, &src.str24);
}

inline void CopyGluidFromGaia(savemanager::GluidRaw &dst, const void *gaiaInstance)
{
    const auto *src = reinterpret_cast<const savemanager::GluidRaw *>(
        reinterpret_cast<const char *>(gaiaInstance) + kGaiaGluidOffset);
    InitEmptyGluidStrings(dst);
    CopyGluidFromRaw(dst, *src, true);
}

struct ScopedGluid {
    savemanager::GluidRaw raw;

    ScopedGluid() { InitDefaultGluid(raw); }
    explicit ScopedGluid(const void *gaiaInstance) { CopyGluidFromGaia(raw, gaiaInstance); }
    ~ScopedGluid() { DestroyGluidStrings(raw); }

    ScopedGluid(const ScopedGluid &) = delete;
    ScopedGluid &operator=(const ScopedGluid &) = delete;

    const gaia::GLUID::Self *asGaiaPtr() const
    {
        return reinterpret_cast<const gaia::GLUID::Self *>(&raw);
    }
};

void DecodeBase64KeyIntoGluid(savemanager::GluidRaw &gluid, const char *base64Str, size_t base64Len)
{
    uint8_t decodedBuf[128];
    std::memset(decodedBuf, 0, sizeof(decodedBuf));
    glwebtools::Codec::DecodeBase64(
        reinterpret_cast<glwebtools::Codec::Self *>(const_cast<char *>(base64Str)),
        reinterpret_cast<const char *>(static_cast<uintptr_t>(base64Len)),
        decodedBuf,
        nullptr);

    ScopedCowString keyBytes(decodedBuf, static_cast<int>(kXxteaKeySize));
    std::memset(&gluid.header[1], 0, kXxteaKeySize);
    const size_t copyLen = (keyBytes.length() <= kXxteaKeySize) ? keyBytes.length() : kXxteaKeySize;
    std::memcpy(&gluid.header[1], keyBytes.c_str(), copyLen);
}

// ----------------------------------------------------------------------------
// JsonCpp binary-layout helpers
// ----------------------------------------------------------------------------

struct ScopedJsonValue {
    savemanager::JsonValueRaw raw;

    explicit ScopedJsonValue(int valueType = kJsonTypeNull)
    {
        Json::Value::Construct(
            static_cast<int>(reinterpret_cast<uintptr_t>(&raw)),
            reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(valueType)));
    }

    explicit ScopedJsonValue(const Json::Value::Self *other)
    {
        Json::Value::Construct(ptr(), other);
    }

    ~ScopedJsonValue() { Json::Value::Destroy(ptr()); }

    ScopedJsonValue(const ScopedJsonValue &) = delete;
    ScopedJsonValue &operator=(const ScopedJsonValue &) = delete;

    Json::Value::Self *ptr() { return reinterpret_cast<Json::Value::Self *>(&raw); }
    const Json::Value::Self *ptr() const { return reinterpret_cast<const Json::Value::Self *>(&raw); }
};

inline const Json::Value::Self *JsonGetConstMember(const Json::Value::Self *obj, const char *key)
{
    return reinterpret_cast<const Json::Value::Self *>(Json::Value::opIndex(obj, key));
}

inline Json::Value::Self *JsonGetOrCreateMember(Json::Value::Self *obj, const char *key)
{
    return reinterpret_cast<Json::Value::Self *>(
        static_cast<uintptr_t>(Json::Value::opIndex(obj, const_cast<char *>(key))));
}

inline Json::Value::Self *JsonGetOrCreateMemberBySlot(Json::Value::Self *obj, const void *keySlot)
{
    return reinterpret_cast<Json::Value::Self *>(
        static_cast<uintptr_t>(Json::Value::opIndex(
            obj, reinterpret_cast<char **>(const_cast<void *>(keySlot)))));
}

inline void JsonAssignFromCString(Json::Value::Self *dst, const char *value)
{
    savemanager::JsonValueRaw tmp;
    Json::Value::Construct(reinterpret_cast<Json::Value::Self *>(&tmp), value);
    Json::Value::opAssign(dst, reinterpret_cast<const Json::Value::Self *>(&tmp));
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(&tmp));
}

inline void JsonAssignFromStringSlot(Json::Value::Self *dst, const void *strSlot)
{
    savemanager::JsonValueRaw tmp;
    Json::Value::Construct_ea11a1e10(
        static_cast<int>(reinterpret_cast<uintptr_t>(&tmp)),
        reinterpret_cast<uint32_t *>(const_cast<void *>(strSlot)));
    Json::Value::opAssign(dst, reinterpret_cast<const Json::Value::Self *>(&tmp));
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(&tmp));
}

inline void JsonAssignFromInt(Json::Value::Self *dst, int32_t value)
{
    savemanager::JsonValueRaw tmp;
    Json::Value::Construct(reinterpret_cast<Json::Value::Self *>(&tmp), static_cast<int>(value));
    Json::Value::opAssign(dst, reinterpret_cast<const Json::Value::Self *>(&tmp));
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(&tmp));
}

inline void JsonReadAsString(const Json::Value::Self *val, ScopedCowString &out)
{
    savemanager::StringSlot tmp;
    Json::Value::asString(
        reinterpret_cast<Json::Value::Self *>(&tmp.data),
        static_cast<int>(reinterpret_cast<uintptr_t>(val)));
    out.assignSlot(&tmp.data);
    DestroyCowStringData(tmp.data);
}

inline bool JsonTryGetStringMember(Json::Value::Self *obj, const char *key, ScopedCowString &out)
{
    if (!Json::Value::isMember(obj, key))
        return false;
    Json::Value::Self *member = JsonGetOrCreateMember(obj, key);
    if (Json::Value::type(member) != kJsonTypeString)
        return false;
    JsonReadAsString(member, out);
    return true;
}

inline bool JsonTryGetConstStringMember(const Json::Value::Self *obj, const char *key, ScopedCowString &out)
{
    if (!Json::Value::isMember(obj, key))
        return false;
    const Json::Value::Self *member = JsonGetConstMember(obj, key);
    if (Json::Value::type(member) != kJsonTypeString)
        return false;
    JsonReadAsString(member, out);
    return true;
}

inline void JsonGetMemberNames(const Json::Value::Self *obj, savemanager::StringVectorRaw &outNames)
{
    Json::Value::getMemberNames(
        0,
        reinterpret_cast<Json::Value::Self *>(&outNames),
        reinterpret_cast<uint8_t *>(const_cast<Json::Value::Self *>(obj)));
}

void DestroyJsonReader(JsonReaderStorage &reader)
{
    DestroyCowStringData(reader.commentsBefore_.data);
    DestroyCowStringData(reader.document_.data);

    void **startNode = reader.errors_.m_start.m_node;
    void **finishNode = reader.errors_.m_finish.m_node;
    char *startCur = reinterpret_cast<char *>(reader.errors_.m_start.m_cur);
    char *startLast = reinterpret_cast<char *>(reader.errors_.m_start.m_last);
    char *finishFirst = reinterpret_cast<char *>(reader.errors_.m_finish.m_first);
    char *finishCur = reinterpret_cast<char *>(reader.errors_.m_finish.m_cur);

    for (void **node = startNode + 1; node < finishNode; ++node)
    {
        char *elem = reinterpret_cast<char *>(*node);
        for (int off = 0; off != 500; off += 20)
            DestroyCowStringData(*reinterpret_cast<char **>(elem + off + 12));
    }

    if (finishNode == startNode)
    {
        for (char *p = startCur; p != finishCur; p += 20)
            DestroyCowStringData(*reinterpret_cast<char **>(p + 12));
    }
    else
    {
        for (char *p = startCur; p != startLast; p += 20)
            DestroyCowStringData(*reinterpret_cast<char **>(p + 12));
        for (char *p = finishFirst; p != finishCur; p += 20)
            DestroyCowStringData(*reinterpret_cast<char **>(p + 12));
    }

    if (reader.errors_.m_map != nullptr)
    {
        void **nodeEnd = reader.errors_.m_finish.m_node + 1;
        for (void **p = reader.errors_.m_start.m_node; p < nodeEnd; ++p)
            opDelete(*p);
        opDelete(reader.errors_.m_map);
    }

    if (reader.nodes_.m_map != nullptr)
    {
        void **nodeEnd = reader.nodes_.m_finish.m_node + 1;
        for (void **p = reader.nodes_.m_start.m_node; p < nodeEnd; ++p)
            opDelete(*p);
        opDelete(reader.nodes_.m_map);
    }
}

struct ScopedJsonReader {
    JsonReaderStorage storage;

    ScopedJsonReader() { Json::Reader::Construct(reinterpret_cast<Json::Reader::Self *>(&storage)); }
    ~ScopedJsonReader() { DestroyJsonReader(storage); }

    ScopedJsonReader(const ScopedJsonReader &) = delete;
    ScopedJsonReader &operator=(const ScopedJsonReader &) = delete;
};

struct ScopedFastWriter {
    JsonFastWriterStorage storage;

    ScopedFastWriter() { Json::FastWriter::Construct(reinterpret_cast<Json::FastWriter::Self *>(&storage)); }
    ~ScopedFastWriter()
    {
        storage.vptr = reinterpret_cast<void *>(&off_2091B78);
        DestroyCowStringData(storage.document.data);
        Json::Writer::Destroy(reinterpret_cast<Json::Writer::Self *>(&storage));
    }

    ScopedFastWriter(const ScopedFastWriter &) = delete;
    ScopedFastWriter &operator=(const ScopedFastWriter &) = delete;
};

// ----------------------------------------------------------------------------
// Mutex & Async thread/action helpers
// ----------------------------------------------------------------------------

struct ScopedMutexLock {
    glwebtools::Mutex::Self *mutex;

    explicit ScopedMutexLock(savemanager::GlwtMutexRaw &rawMutex)
        : mutex(reinterpret_cast<glwebtools::Mutex::Self *>(&rawMutex))
    {
        glwebtools::Mutex::Lock(mutex);
    }

    ~ScopedMutexLock() { glwebtools::Mutex::Unlock(mutex); }

    ScopedMutexLock(const ScopedMutexLock &) = delete;
    ScopedMutexLock &operator=(const ScopedMutexLock &) = delete;
};

bool TryPrepareAsyncThreadSlot(glwebtools::Thread::Self *&threadSlot)
{
    if (threadSlot == nullptr)
        return true;

    if (glwebtools::Thread::GetState(threadSlot) != kThreadStateFinished)
        return false;

    glwebtools::Thread::Destroy(threadSlot);
    opDelete(threadSlot);
    threadSlot = nullptr;
    return true;
}

AsyncAction *CreateAsyncAction(int32_t actionType, void *callback, void *userData)
{
    auto *action = reinterpret_cast<AsyncAction *>(static_cast<uintptr_t>(opNew(sizeof(AsyncAction))));
    Json::Value::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(&action->params)), nullptr);
    action->savesVec = {nullptr, nullptr, nullptr};
    action->saveCount = 0;
    new (&action->cloudSave) savemanager::CloudSave();
    action->actionType = actionType;
    action->callback = reinterpret_cast<AsyncCallbackFn>(callback);
    action->userData = userData;
    return action;
}

void DestroyAsyncAction(AsyncAction *action)
{
    action->cloudSave.~CloudSave();
    if (action->savesVec.start != nullptr)
        opDelete(action->savesVec.start);
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(&action->params));
    opDelete(action);
}

int StartAsyncThread(
    savemanager::SaveGameManager *manager,
    glwebtools::Thread::Self *&threadSlot,
    AsyncAction *action,
    const char *threadName)
{
    auto *thread = reinterpret_cast<glwebtools::Thread::Self *>(static_cast<uintptr_t>(opNew(0x18u)));
    glwebtools::Thread::Construct(
        thread,
        reinterpret_cast<void (*)(void *, void *)>(&savemanager::SaveGameManager::PerformAsyncAction),
        manager,
        action,
        threadName);
    threadSlot = thread;

    if (thread == nullptr)
    {
        DestroyAsyncAction(action);
        return savemanager::OP_ERR_THREAD_ALLOC;
    }

    glwebtools::Thread::Start(reinterpret_cast<uint32_t *>(thread), 1);
    return savemanager::OP_OK;
}

void WriteUint32ToFileAndCloudSave(FILE *file, savemanager::CloudSave *cloudSave, uint32_t value)
{
    std::fwrite(&value, sizeof(uint32_t), 1u, file);
    auto *chunkBuf = reinterpret_cast<uint32_t *>(std::malloc(sizeof(uint32_t)));
    *chunkBuf = value;
    savemanager::SaveData chunk{chunkBuf, static_cast<int32_t>(sizeof(uint32_t))};
    cloudSave->AddData(&chunk);
    if (chunk.m_data != nullptr)
        std::free(chunk.m_data);
}

void PopulateTocEntryFromCloudSave(
    Json::Value::Self *entry,
    savemanager::CloudSave *cloudSave,
    bool includeSeshatFileKey,
    const ScopedCowString *seshatFileKey)
{
    char dateBuf[20];
    std::sprintf(dateBuf, "%ld", static_cast<long>(cloudSave->GetTimeStamp()));

    if (includeSeshatFileKey)
    {
        JsonAssignFromStringSlot(JsonGetOrCreateMember(entry, "Description"), cloudSave->GetDescription());
        Json::Value::opAssign(
            JsonGetOrCreateMember(entry, "GameSpecificData"),
            reinterpret_cast<const Json::Value::Self *>(cloudSave->GetGameSpecificData()));
        JsonAssignFromStringSlot(JsonGetOrCreateMember(entry, "SeshatFileKey"), seshatFileKey->ptr());
        cloudSave->SetSeshatFileKey(seshatFileKey->ptr());
        JsonAssignFromCString(JsonGetOrCreateMember(entry, "Date"), dateBuf);
    }
    else
    {
        JsonAssignFromCString(JsonGetOrCreateMember(entry, "Date"), dateBuf);
        JsonAssignFromStringSlot(JsonGetOrCreateMember(entry, "Description"), cloudSave->GetDescription());
        Json::Value::opAssign(
            JsonGetOrCreateMember(entry, "GameSpecificData"),
            reinterpret_cast<const Json::Value::Self *>(cloudSave->GetGameSpecificData()));
        JsonAssignFromStringSlot(JsonGetOrCreateMember(entry, "Version"), cloudSave->GetSaveVersion());
    }

    savemanager::GluidRaw gluid = cloudSave->GetGLUID();
    ScopedCowString encodedGluid;
    glwebtools::Codec::EncodeBase64_ea13d5520(
        static_cast<int>(reinterpret_cast<uintptr_t>(&gluid.header[1])),
        static_cast<unsigned int>(kXxteaKeySize),
        encodedGluid.u32ptr(),
        0u);
    JsonAssignFromStringSlot(JsonGetOrCreateMember(entry, "GLUID"), encodedGluid.ptr());

    if (includeSeshatFileKey)
        JsonAssignFromStringSlot(JsonGetOrCreateMember(entry, "Version"), cloudSave->GetSaveVersion());

    DestroyGluidStrings(gluid);
}

} // namespace

// ============================================================================
// savemanager::CloudSave
// ============================================================================

// Binary VA: 0x137d730
savemanager::CloudSave::CloudSave()
{
    m_timeStamp = 0;
    InitDefaultGluid(m_gluid);
    m_seshatFileKeys = {nullptr, nullptr, nullptr};
    m_description.data = EmptyCowStringData();
    m_data = {nullptr, 0};
    m_allocatedSize = 0;
    m_bufferCount = 0;
    g4_std::string::construct_from_cstr(&m_saveVersion.data, const_cast<char *>("1"));
    Json::Value::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(&m_gameSpecificData)), nullptr);
    m_credentialType = kDefaultCredentialType;
}

// Binary VA: 0x137d870
savemanager::CloudSave::CloudSave(const CloudSave &other)
{
    m_timeStamp = other.m_timeStamp;
    InitEmptyGluidStrings(m_gluid);
    CopyGluidFromRaw(m_gluid, other.m_gluid, true);

    m_seshatFileKeys = {nullptr, nullptr, nullptr};
    const size_t keyCount = static_cast<size_t>(other.m_seshatFileKeys.finish - other.m_seshatFileKeys.start);
    if (keyCount != 0)
    {
        if (keyCount > 0x3FFFFFFFu)
            sub_18FFEE0();
        char **buf = reinterpret_cast<char **>(static_cast<uintptr_t>(opNew(keyCount * sizeof(char *))));
        m_seshatFileKeys.start = buf;
        m_seshatFileKeys.finish = buf;
        m_seshatFileKeys.endOfStorage = buf + keyCount;

        char **dstIt = buf;
        for (char **srcIt = other.m_seshatFileKeys.start; srcIt != other.m_seshatFileKeys.finish; ++srcIt, ++dstIt)
        {
            if (dstIt != nullptr)
                g4_std::string::construct_copy(dstIt, srcIt);
        }
        m_seshatFileKeys.finish = dstIt;
    }

    g4_std::string::construct_copy(&m_description.data, const_cast<char **>(&other.m_description.data));

    m_data.m_length = other.m_data.m_length;
    m_data.m_data = std::malloc(static_cast<size_t>(other.m_data.m_length));
    std::memcpy(m_data.m_data, other.m_data.m_data, static_cast<size_t>(other.m_data.m_length));

    m_allocatedSize = other.m_allocatedSize;
    m_bufferCount = other.m_bufferCount;
    g4_std::string::construct_copy(&m_saveVersion.data, const_cast<char **>(&other.m_saveVersion.data));
    Json::Value::Construct(
        reinterpret_cast<Json::Value::Self *>(&m_gameSpecificData),
        reinterpret_cast<const Json::Value::Self *>(&other.m_gameSpecificData));
    m_credentialType = other.m_credentialType;
}

// Binary VA: 0x137da30
savemanager::CloudSave &savemanager::CloudSave::operator=(const CloudSave &other)
{
    if (this == &other)
        return *this;

    m_timeStamp = other.m_timeStamp;
    // Original v1.8.2f behavior: copies GLUID fields except str24 (matching SetGLUID).
    CopyGluidFromRaw(m_gluid, other.m_gluid, false);
    CopyStringVector(m_seshatFileKeys, other.m_seshatFileKeys);
    AssignCowStringSlot(&m_description.data, &other.m_description.data);
    Json::Value::opAssign(
        reinterpret_cast<Json::Value::Self *>(&m_gameSpecificData),
        reinterpret_cast<const Json::Value::Self *>(&other.m_gameSpecificData));

    if (m_data.m_data != nullptr)
        std::free(m_data.m_data);
    m_data.m_length = other.m_data.m_length;
    m_data.m_data = std::malloc(static_cast<size_t>(other.m_data.m_length));
    std::memcpy(m_data.m_data, other.m_data.m_data, static_cast<size_t>(other.m_data.m_length));

    m_allocatedSize = other.m_allocatedSize;
    m_bufferCount = other.m_bufferCount;
    m_credentialType = other.m_credentialType;
    AssignCowStringSlot(&m_saveVersion.data, &other.m_saveVersion.data);
    return *this;
}

// Binary VA: 0x137df70
savemanager::CloudSave *savemanager::CloudSave::SetTimeStamp(int32_t timeStamp)
{
    m_timeStamp = timeStamp;
    return this;
}

// Binary VA: 0x137df80
int32_t savemanager::CloudSave::AddData(const SaveData *data)
{
    const size_t newSize = static_cast<size_t>(m_allocatedSize + data->m_length);
    char *resizedBuf = reinterpret_cast<char *>(std::realloc(m_data.m_data, newSize));
    m_data.m_data = resizedBuf;
    std::memcpy(resizedBuf + m_allocatedSize, data->m_data, static_cast<size_t>(data->m_length));

    ++m_bufferCount;
    m_allocatedSize += data->m_length;
    m_data.m_length += data->m_length;
    return data->m_length;
}

// Binary VA: 0x137e000
int savemanager::CloudSave::SetGLUID(const gaia::GLUID::Self *gluid)
{
    const auto *src = reinterpret_cast<const GluidRaw *>(gluid);
    if (src != &m_gluid)
        CopyGluidFromRaw(m_gluid, *src, false);
    return 0;
}

// Binary VA: 0x137e260
int savemanager::CloudSave::SetSaveVersion(const void *version)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        g4_std::string::assign_str(&m_saveVersion.data, const_cast<void *>(version))));
}

// Binary VA: 0x137e290
const savemanager::StringSlot *savemanager::CloudSave::GetSaveVersion() const
{
    return &m_saveVersion;
}

// Binary VA: 0x137e2a0
int32_t savemanager::CloudSave::GetTimeStamp() const
{
    return m_timeStamp;
}

// Binary VA: 0x137e2b0
savemanager::SaveData *savemanager::CloudSave::GetData()
{
    return &m_data;
}

// Binary VA: 0x137e2c0
int savemanager::CloudSave::SetDescription(const void *description)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        g4_std::string::assign_str(&m_description.data, const_cast<void *>(description))));
}

// Binary VA: 0x137e2f0
const savemanager::StringSlot *savemanager::CloudSave::GetDescription() const
{
    return &m_description;
}

// Binary VA: 0x137e300
Json::Value::Self *savemanager::CloudSave::SetGameSpecificData(const Json::Value::Self *data)
{
    return Json::Value::opAssign(reinterpret_cast<Json::Value::Self *>(&m_gameSpecificData), data);
}

// Binary VA: 0x137e330
const savemanager::JsonValueRaw *savemanager::CloudSave::GetGameSpecificData() const
{
    return &m_gameSpecificData;
}

// Binary VA: 0x137e340
savemanager::StringSlot *savemanager::CloudSave::GetSeshatFileKey() const
{
    return reinterpret_cast<StringSlot *>(m_seshatFileKeys.finish - 1);
}

// Binary VA: 0x137e350
const savemanager::StringVectorRaw *savemanager::CloudSave::GetAllSeshatFileKeys() const
{
    return &m_seshatFileKeys;
}

// Binary VA: 0x137e360
savemanager::GluidRaw savemanager::CloudSave::GetGLUID() const
{
    GluidRaw out;
    InitEmptyGluidStrings(out);
    CopyGluidFromRaw(out, m_gluid, true);
    return out;
}

// Binary VA: 0x137e410
int32_t savemanager::CloudSave::GetDataLength() const
{
    return m_data.m_length;
}

// Binary VA: 0x137e420
savemanager::CloudSave::~CloudSave()
{
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(&m_gameSpecificData));
    DestroyCowString(m_saveVersion);

    if (m_data.m_data != nullptr)
        std::free(m_data.m_data);
    m_data.m_data = nullptr;

    DestroyCowString(m_description);
    ClearStringVector(m_seshatFileKeys);
    DestroyGluidStrings(m_gluid);
}

// Binary VA: 0x137e600
char *savemanager::CloudSave::SetSeshatFileKey(const void *key)
{
    if (m_seshatFileKeys.finish == m_seshatFileKeys.endOfStorage)
    {
        return reinterpret_cast<char *>(g4_std::vector_string_86c307::M_insert_aux(
            reinterpret_cast<int *>(&m_seshatFileKeys),
            reinterpret_cast<char *>(m_seshatFileKeys.finish),
            static_cast<int>(reinterpret_cast<uintptr_t>(key))));
    }

    char *result = reinterpret_cast<char *>(m_seshatFileKeys.finish);
    if (m_seshatFileKeys.finish != nullptr)
        result = reinterpret_cast<char *>(g4_std::string::construct_copy(m_seshatFileKeys.finish, const_cast<void *>(key)));
    ++m_seshatFileKeys.finish;
    return result;
}

// ============================================================================
// savemanager::SaveGameManager
// ============================================================================

// Binary VA: 0x137e850
savemanager::SaveGameManager::SaveGameManager()
{
    m_currentCloudSave = nullptr;
    m_currentSaveFileName.data = EmptyCowStringData();
    m_backupFileName.data = EmptyCowStringData();
    m_isRestorePending = false;
    m_asyncThread0 = nullptr;
    m_asyncThread1 = nullptr;
    m_asyncThread2 = nullptr;

    glwebtools::Mutex::Construct(reinterpret_cast<glwebtools::Mutex::Self *>(&m_mutex));

    m_gaiaInstance = reinterpret_cast<void *>(static_cast<uintptr_t>(gaia::Gaia::GetInstance()));
    ++GetGaiaRefCount(m_gaiaInstance);

    m_isInitialized = false;
    m_isSaving = false;
    m_isLoading = false;
    m_bufferCount = 0;
    m_backupCredentialType = kDefaultCredentialType;
}

// Binary VA: 0x137e8e0
bool savemanager::SaveGameManager::Initialize()
{
    Console::SetLogLevel(0);
    if (!m_isInitialized)
    {
        AssignCowStringCStr(&m_backupFileName.data, kBackupSaveFileName, 18);
        m_isInitialized = true;
    }
    return true;
}

// Binary VA: 0x137e940
G4StdStringSret savemanager::SaveGameManager::Encrypt_MAC_DES(uint32_t *key, const void **input)
{
    const char *inputData = reinterpret_cast<const char *>(*input);
    const uint32_t inputLen = CowStringLength(inputData);
    const int32_t blockCount = ((inputLen & 7u) == 0u)
                                   ? static_cast<int32_t>(inputLen >> 3)
                                   : static_cast<int32_t>((inputLen >> 3) + 1);
    const int32_t paddedLen = 8 * blockCount;

    auto *plainBuf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(opNewArray(static_cast<size_t>(paddedLen + 1))));
    std::memset(plainBuf, 0, static_cast<size_t>(paddedLen + 1));
    std::memcpy(plainBuf, inputData, inputLen);

    auto *cipherBuf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(opNewArray(static_cast<size_t>(paddedLen + 1))));
    std::memset(cipherBuf, 0, static_cast<size_t>(paddedLen + 1));

    uint32_t desKey[2] = {key[0], key[1]};
    uint32_t keySchedule[39];
    DES_set_odd_parity(static_cast<int>(reinterpret_cast<uintptr_t>(desKey)));
    DES_set_key(desKey, keySchedule);

    for (int32_t offset = 0; offset < paddedLen; offset += 8)
    {
        DES_ecb_encrypt(
            plainBuf + offset,
            cipherBuf + offset,
            static_cast<int>(reinterpret_cast<uintptr_t>(keySchedule)),
            1);
    }

    if (plainBuf != nullptr)
        opDeleteArray(static_cast<void *>(plainBuf));

    G4StdStringSret out{};
    g4_std::string::construct_from_cstr(&out.m_data, const_cast<char *>(""));

    ScopedCowString cipherStr(cipherBuf, paddedLen);
    if (static_cast<uint8_t>(glwebtools::Codec::EncodeBase64_ea13d5520(
            static_cast<int>(reinterpret_cast<uintptr_t>(cipherStr.c_str())),
            cipherStr.length(),
            reinterpret_cast<uint32_t *>(&out.m_data),
            0u)) == 0)
    {
        AssignCowStringCStr(&out.m_data, "", 0);
    }

    if (cipherBuf != nullptr)
        opDeleteArray(static_cast<void *>(cipherBuf));

    return out;
}

// Binary VA: 0x137eb40
int savemanager::SaveGameManager::UploadTableOfContents(Json::Value::Self *toc, int32_t credType)
{
    ScopedFastWriter writer;
    savemanager::StringSlot serializedToc;
    Json::FastWriter::write(
        reinterpret_cast<Json::FastWriter::Self *>(&serializedToc.data),
        reinterpret_cast<const Json::Value::Self *>(&writer.storage),
        toc);

    ScopedCowString userId("me");
    ScopedCowString keyName(kTocSeshatKey);
    const int status = gaia::Gaia_Seshat::PutData(
        GetGaiaSeshat(m_gaiaInstance),
        keyName.u32ptr(),
        reinterpret_cast<uint32_t *>(&serializedToc.data),
        credType,
        credType,
        userId.u32ptr(),
        0,
        0,
        0,
        0);

    DestroyCowString(serializedToc);
    return status;
}

// Binary VA: 0x137ed00
int32_t savemanager::SaveGameManager::GetCredentialTypeUsedForBackup() const
{
    return m_backupCredentialType;
}

// Binary VA: 0x137ed10
int savemanager::SaveGameManager::SetCredentialTypeUsedForBackup(int32_t credType)
{
    m_backupCredentialType = credType;
    return OP_OK;
}

// Binary VA: 0x137ed20
int32_t savemanager::SaveGameManager::StringToUnixTimestamp(const char **timestampStr)
{
    char buf[30];
    std::memset(buf, 0, sizeof(buf));
    std::strcpy(buf, *timestampStr);

    int32_t timestamp = 0;
    for (const char *cur = buf; static_cast<uint8_t>(*cur - '0') <= 9u; ++cur)
        timestamp = 10 * timestamp + (*cur - '0');
    return timestamp;
}

// Binary VA: 0x137edb0
int savemanager::SaveGameManager::RetrieveTableOfContents(Json::Value::Self *toc, int32_t credType)
{
    char *rawData = nullptr;
    size_t dataSize = 0;

    int status = 0;
    {
        ScopedCowString emptyStr("");
        ScopedCowString keyStr(kTocSeshatKey);
        status = gaia::Gaia_Seshat::DeprecatedGetData(
            GetGaiaSeshat(m_gaiaInstance),
            keyStr.u32ptr(),
            reinterpret_cast<void **>(&rawData),
            reinterpret_cast<int *>(&dataSize),
            credType,
            credType,
            emptyStr.u32ptr(),
            0,
            0,
            0);
    }
    if (status != OP_OK)
        return status;

    char *jsonBuf = reinterpret_cast<char *>(std::malloc(dataSize + 1));
    std::memcpy(jsonBuf, rawData, dataSize);
    jsonBuf[dataSize] = '\0';
    std::free(rawData);

    ScopedJsonReader reader;
    const bool parsed = static_cast<uint8_t>(Json::Reader::parse(
        reinterpret_cast<Json::Reader::Self *>(&reader.storage),
        jsonBuf,
        jsonBuf + dataSize,
        toc,
        true)) != 0;
    std::free(jsonBuf);

    if (!parsed || !Json::Value::isMember(toc, "TOC"))
        return OP_ERR_INVALID_TOC;

    return OP_OK;
}

// Binary VA: 0x137f580
savemanager::SaveGameManager *savemanager::SaveGameManager::GetInstance()
{
    if (SaveGameManager::s_instance == nullptr)
    {
        auto *instance = reinterpret_cast<SaveGameManager *>(static_cast<uintptr_t>(opNew(sizeof(SaveGameManager))));
        new (instance) SaveGameManager();
        SaveGameManager::s_instance = instance;
    }
    return SaveGameManager::s_instance;
}

// Binary VA: 0x137f5e0
int savemanager::SaveGameManager::AcceptSaveRestore(const void *saveFileName)
{
    {
        ScopedCowString backupName(kBackupSaveFileName);
        Remove(backupName.ptr());
    }
    {
        ScopedCowString backupName(kBackupSaveFileName);
        Rename(saveFileName, backupName.ptr());
    }

    int result = 0;
    {
        ScopedCowString tempCcName(kTempCcSaveFileName);
        result = Rename(tempCcName.ptr(), saveFileName);
    }
    m_isRestorePending = false;
    return result;
}

// Binary VA: 0x137f770
int savemanager::SaveGameManager::RejectSaveRestore()
{
    ScopedCowString tempCcName(kTempCcSaveFileName);
    Remove(tempCcName.ptr());
    m_isRestorePending = false;
    return OP_OK;
}

// Binary VA: 0x137f800
int savemanager::SaveGameManager::BeginSave(const void *saveFileName)
{
    if (m_isRestorePending)
        return OP_ERR_RESTORE_PENDING;

    AssignCowStringSlot(&m_currentSaveFileName.data, saveFileName);

    {
        ScopedCowString modeStr("wb");
        ScopedCowString tempName(kTempSaveFileName);
        m_saveFile = OpenFile(tempName.ptr(), modeStr.ptr());
    }

    if (m_saveFile == nullptr)
        return OP_ERR_IO_OR_STATE;

    auto *cloudSave = reinterpret_cast<CloudSave *>(static_cast<uintptr_t>(opNew(sizeof(CloudSave))));
    new (cloudSave) CloudSave();
    m_currentCloudSave = cloudSave;
    m_isSaving = true;
    m_bufferCount = 0;
    return OP_OK;
}

// Binary VA: 0x137f950
int savemanager::SaveGameManager::SaveBufferWithGLUID(const uint8_t *data, int32_t length, const gaia::GLUID::Self *gluid)
{
    int compressedSize = static_cast<int>(compressBound(static_cast<unsigned long>(length)));
    const size_t workBufSize = static_cast<size_t>(reinterpret_cast<uintptr_t>(
        glwebtools::Codec::GetEncryptedXXTEADataSize(
            reinterpret_cast<glwebtools::Codec::Self *>(static_cast<uintptr_t>(compressedSize + 4)))));
    char *workBuf = reinterpret_cast<char *>(std::malloc(workBufSize));

    auto abortSave = [&](int errorCode) -> int {
        std::free(workBuf);
        CloseFile(m_saveFile);
        {
            ScopedCowString tempName(kTempSaveFileName);
            Remove(tempName.ptr());
        }
        if (m_currentCloudSave != nullptr)
        {
            m_currentCloudSave->~CloudSave();
            opDelete(m_currentCloudSave);
            m_currentCloudSave = nullptr;
        }
        m_isSaving = false;
        return errorCode;
    };

    if (compress(
            static_cast<int>(reinterpret_cast<uintptr_t>(workBuf)),
            &compressedSize,
            static_cast<int>(reinterpret_cast<uintptr_t>(data)),
            length) != 0)
    {
        return abortSave(OP_ERR_COMPRESS);
    }

    const uint32_t dataCrc = crc(const_cast<uint8_t *>(data), length);
    *reinterpret_cast<uint32_t *>(workBuf + compressedSize) = dataCrc;
    const size_t compressedWithCrcSize = static_cast<size_t>(compressedSize + 4);

    void *encryptedSizePtr = glwebtools::Codec::GetEncryptedXXTEADataSize(
        reinterpret_cast<glwebtools::Codec::Self *>(compressedWithCrcSize));
    const unsigned int xxteaKeyAddr = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(gluid)) + 4;

    if (static_cast<uint8_t>(glwebtools::Codec::EncryptXXTEA(
            reinterpret_cast<glwebtools::Codec::Self *>(workBuf),
            compressedWithCrcSize,
            reinterpret_cast<glwebtools::Codec::Self *>(workBuf),
            encryptedSizePtr,
            xxteaKeyAddr)) == 0)
    {
        return abortSave(OP_ERR_ENCRYPT);
    }

    const size_t encryptedSize = static_cast<size_t>(reinterpret_cast<uintptr_t>(
        glwebtools::Codec::GetEncryptedXXTEADataSize(
            reinterpret_cast<glwebtools::Codec::Self *>(compressedWithCrcSize))));

    WriteUint32ToFileAndCloudSave(m_saveFile, m_currentCloudSave, static_cast<uint32_t>(length));
    WriteUint32ToFileAndCloudSave(m_saveFile, m_currentCloudSave, static_cast<uint32_t>(compressedWithCrcSize));
    WriteUint32ToFileAndCloudSave(m_saveFile, m_currentCloudSave, static_cast<uint32_t>(encryptedSize));

    std::fwrite(workBuf, encryptedSize, 1u, m_saveFile);
    void *payloadCopy = std::malloc(encryptedSize);
    std::memcpy(payloadCopy, workBuf, encryptedSize);
    SaveData payloadChunk{payloadCopy, static_cast<int32_t>(encryptedSize)};
    m_currentCloudSave->AddData(&payloadChunk);
    if (payloadChunk.m_data != nullptr)
        std::free(payloadChunk.m_data);

    ++m_bufferCount;
    std::free(workBuf);
    return OP_OK;
}

// Binary VA: 0x137fd30
int savemanager::SaveGameManager::SaveBuffer(const uint8_t *data, int32_t length)
{
    if (!m_isSaving)
        return OP_ERR_IO_OR_STATE;

    const void *gaiaInst = reinterpret_cast<const void *>(static_cast<uintptr_t>(gaia::Gaia::GetInstance()));
    ScopedGluid gluid(gaiaInst);
    return SaveBufferWithGLUID(data, length, gluid.asGaiaPtr());
}

// Binary VA: 0x137ff10
int savemanager::SaveGameManager::EndSave(
    const void *description,
    Json::Value::Self *gameSpecificData,
    bool uploadToCloud,
    void *callback,
    void *userData)
{
    if (!m_isSaving)
        return OP_ERR_IO_OR_STATE;

    m_currentCloudSave->SetDescription(description);
    m_currentCloudSave->SetGameSpecificData(gameSpecificData);

    {
        const void *gaiaInst = reinterpret_cast<const void *>(static_cast<uintptr_t>(gaia::Gaia::GetInstance()));
        ScopedGluid gluid(gaiaInst);
        m_currentCloudSave->SetGLUID(gluid.asGaiaPtr());
    }

    // Write the buffer count footer to both the local save file and the in-memory CloudSave payload.
    std::fwrite(&m_bufferCount, sizeof(int32_t), 1u, m_saveFile);
    auto *footerBuf = reinterpret_cast<int32_t *>(std::malloc(sizeof(int32_t)));
    *footerBuf = m_bufferCount;
    SaveData footerChunk{footerBuf, static_cast<int32_t>(sizeof(int32_t))};
    m_currentCloudSave->AddData(&footerChunk);
    CloseFile(m_saveFile);

    ScopedCowString backupName(kBackupSaveFileName);
    ScopedCowString targetName;
    targetName.assignSlot(&m_currentSaveFileName.data);
    ScopedCowString tempName(kTempSaveFileName);

    Remove(backupName.ptr());
    Rename(targetName.ptr(), backupName.ptr());

    int status = OP_OK;
    if (Rename(tempName.ptr(), targetName.ptr()) != 0)
    {
        Rename(backupName.ptr(), targetName.ptr());
        if (m_currentCloudSave != nullptr)
        {
            m_currentCloudSave->~CloudSave();
            opDelete(m_currentCloudSave);
            m_currentCloudSave = nullptr;
        }
        status = OP_ERR_RENAME_FAILED;
    }
    else
    {
        m_isSaving = false;
        if (!uploadToCloud)
        {
            if (m_currentCloudSave != nullptr)
            {
                m_currentCloudSave->~CloudSave();
                opDelete(m_currentCloudSave);
                m_currentCloudSave = nullptr;
            }
            status = OP_OK;
        }
        else
        {
            ScopedMutexLock lock(m_mutex);
            if (!TryPrepareAsyncThreadSlot(m_asyncThread1))
            {
                status = OP_ERR_BUSY;
            }
            else
            {
                AsyncAction *action = CreateAsyncAction(kAsyncUploadSaveToCloud, callback, userData);
                action->cloudSave = *m_currentCloudSave;

                if (m_currentCloudSave != nullptr)
                {
                    m_currentCloudSave->~CloudSave();
                    opDelete(m_currentCloudSave);
                    m_currentCloudSave = nullptr;
                }

                status = StartAsyncThread(this, m_asyncThread1, action, "UploadSaveToCloud Thread");
            }
        }
    }

    if (footerChunk.m_data != nullptr)
        std::free(footerChunk.m_data);
    return status;
}

// Binary VA: 0x13804e0
int savemanager::SaveGameManager::GetNumberOfBuffers(int32_t *outCount) const
{
    if (!m_isLoading)
        return OP_ERR_IO_OR_STATE;

    *outCount = m_bufferCount;
    return OP_OK;
}

// Binary VA: 0x1380500
int savemanager::SaveGameManager::BeginLoad(const void *saveFileName)
{
    {
        ScopedCowString modeStr("rb");
        m_loadFile = OpenFile(saveFileName, modeStr.ptr());
    }
    if (m_loadFile == nullptr)
        return OP_ERR_IO_OR_STATE;

    m_buffersRead = 0;
    std::fseek(m_loadFile, -4, SEEK_END);
    std::fread(&m_bufferCount, sizeof(int32_t), 1u, m_loadFile);
    std::fseek(m_loadFile, 0, SEEK_SET);
    m_isLoading = true;
    return OP_OK;
}

// Binary VA: 0x1380600
int savemanager::SaveGameManager::EndLoad()
{
    CloseFile(m_loadFile);
    const bool allBuffersRead = (m_buffersRead == m_bufferCount);
    m_isLoading = false;
    return allBuffersRead ? OP_OK : OP_ERR_BUFFER_COUNT;
}

// Binary VA: 0x1380650
int savemanager::SaveGameManager::LoadBufferWithGLUID(void **outBuffer, int32_t *outLength, const gaia::GLUID::Self *gluid)
{
    int32_t uncompressedSize = 0;
    int32_t compressedWithCrcSize = 0;
    size_t encryptedSize = 0;

    std::fread(&uncompressedSize, sizeof(int32_t), 1u, m_loadFile);
    std::fread(&compressedWithCrcSize, sizeof(int32_t), 1u, m_loadFile);
    std::fread(&encryptedSize, sizeof(uint32_t), 1u, m_loadFile);

    if (uncompressedSize < 0 || compressedWithCrcSize < 0)
        return OP_ERR_DECRYPT;

    auto *encryptedBuf = reinterpret_cast<glwebtools::Codec::Self *>(std::malloc(encryptedSize));
    char *decryptedBuf = reinterpret_cast<char *>(std::malloc(encryptedSize));
    if (encryptedBuf == nullptr)
        return OP_ERR_DECRYPT;

    if (decryptedBuf == nullptr)
    {
        std::free(encryptedBuf);
        return OP_ERR_DECRYPT;
    }

    void *uncompressedBuf = std::malloc(static_cast<size_t>(uncompressedSize));
    *outBuffer = uncompressedBuf;
    if (uncompressedBuf == nullptr)
    {
        std::free(encryptedBuf);
        std::free(decryptedBuf);
        return OP_ERR_DECRYPT;
    }

    std::fread(encryptedBuf, 1u, encryptedSize, m_loadFile);
    const unsigned int xxteaKeyAddr = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(gluid)) + 4;

    if (static_cast<uint8_t>(glwebtools::Codec::DecryptXXTEA(
            encryptedBuf,
            encryptedSize,
            reinterpret_cast<glwebtools::Codec::Self *>(decryptedBuf),
            reinterpret_cast<void *>(encryptedSize),
            xxteaKeyAddr)) == 0)
    {
        std::free(encryptedBuf);
        std::free(decryptedBuf);
        std::free(*outBuffer);
        *outBuffer = nullptr;
        *outLength = 0;
        return OP_ERR_DECRYPT;
    }

    const uint32_t expectedCrc = *reinterpret_cast<uint32_t *>(decryptedBuf + compressedWithCrcSize - 4);
    int destLen = uncompressedSize;
    if (uncompress(
            static_cast<int>(reinterpret_cast<uintptr_t>(*outBuffer)),
            &destLen,
            reinterpret_cast<uint8_t *>(decryptedBuf),
            compressedWithCrcSize - 4) != 0)
    {
        std::free(encryptedBuf);
        std::free(decryptedBuf);
        std::free(*outBuffer);
        *outBuffer = nullptr;
        *outLength = 0;
        return OP_ERR_UNCOMPRESS;
    }

    const uint32_t actualCrc = crc(reinterpret_cast<uint8_t *>(*outBuffer), uncompressedSize);
    // Original v1.8.2f behavior: perturbs the first two uint32 words by the CRC delta before checking.
    auto *outWords = reinterpret_cast<uint32_t *>(*outBuffer);
    outWords[1] += actualCrc - expectedCrc;
    outWords[0] += expectedCrc - actualCrc;

    if (actualCrc != expectedCrc)
    {
        std::free(encryptedBuf);
        std::free(decryptedBuf);
        std::free(*outBuffer);
        *outBuffer = nullptr;
        *outLength = 0;
        return OP_ERR_CRC_MISMATCH;
    }

    ++m_buffersRead;
    std::free(encryptedBuf);
    std::free(decryptedBuf);
    *outLength = uncompressedSize;
    return OP_OK;
}

// Binary VA: 0x1380920
int savemanager::SaveGameManager::LoadBuffer(void **outBuffer, int32_t *outLength)
{
    if (!m_isLoading)
        return OP_ERR_IO_OR_STATE;

    ScopedGluid gluid(m_gaiaInstance);
    return LoadBufferWithGLUID(outBuffer, outLength, gluid.asGaiaPtr());
}

// Binary VA: 0x1380b00
int savemanager::SaveGameManager::RestoreCloudSave(
    const void *saveFileName,
    const void *accessToken,
    const gaia::GLUID::Self *gluid,
    const void *seshatFileKey)
{
    void *rawData = nullptr;
    size_t rawSize = 0;

    void *gaiaInst = reinterpret_cast<void *>(static_cast<uintptr_t>(gaia::Gaia::GetInstance()));
    int status = static_cast<int>(reinterpret_cast<uintptr_t>(gaia::Gaia_Seshat::GetData(
        reinterpret_cast<gaia::Gaia_Seshat::Self *>(GetGaiaSeshat(gaiaInst)),
        reinterpret_cast<uint32_t *>(const_cast<void *>(seshatFileKey)),
        reinterpret_cast<uint32_t *>(const_cast<void *>(accessToken)),
        &rawData,
        reinterpret_cast<int *>(&rawSize),
        0,
        0,
        0)));
    if (status != OP_OK)
        return status;

    char *b64NullTerm = reinterpret_cast<char *>(std::malloc(rawSize + 1));
    std::memcpy(b64NullTerm, rawData, rawSize);
    b64NullTerm[rawSize] = '\0';
    std::free(rawData);

    void *decodedBuf = std::malloc(rawSize);
    std::memset(decodedBuf, 0, rawSize);

    size_t decodedSize = 0;
    {
        ScopedCowString b64Str(b64NullTerm);
        decodedSize = static_cast<size_t>(
            glwebtools::Codec::GetDecodedBase64DataSize(reinterpret_cast<int *>(b64Str.ptr()), 0));
    }

    glwebtools::Codec::DecodeBase64(
        reinterpret_cast<glwebtools::Codec::Self *>(b64NullTerm),
        reinterpret_cast<const char *>(rawSize),
        reinterpret_cast<uint8_t *>(decodedBuf),
        nullptr);
    std::free(b64NullTerm);

    FILE *tempFile = nullptr;
    {
        ScopedCowString modeStr("wb");
        ScopedCowString tempName(kTempDownloadFileName);
        tempFile = OpenFile(tempName.ptr(), modeStr.ptr());
    }
    if (tempFile == nullptr)
    {
        std::free(decodedBuf);
        return OP_ERR_IO_OR_STATE;
    }

    std::fwrite(decodedBuf, decodedSize, 1u, tempFile);
    CloseFile(tempFile);
    std::free(decodedBuf);

    ScopedCowString tempLoadName(kTempDownloadFileName);
    status = BeginLoad(tempLoadName.ptr());
    if (status != OP_OK)
        return status;

    const int32_t numBuffers = m_bufferCount;
    status = BeginSave(saveFileName);
    if (status != OP_OK)
    {
        EndLoad();
        return status;
    }

    auto finishEmptySave = [&]() -> int {
        ScopedJsonValue emptyJson(kJsonTypeNull);
        ScopedCowString emptyDesc("");
        return EndSave(emptyDesc.ptr(), emptyJson.ptr(), false, nullptr, nullptr);
    };

    for (int32_t bufIdx = 0; bufIdx < numBuffers; ++bufIdx)
    {
        uint8_t *bufData = nullptr;
        int32_t bufLen = 0;
        const int loadStatus = LoadBufferWithGLUID(reinterpret_cast<void **>(&bufData), &bufLen, gluid);
        if (loadStatus != OP_OK)
        {
            EndLoad();
            finishEmptySave();
            return loadStatus;
        }

        int saveStatus = OP_OK;
        {
            const void *localGaia = reinterpret_cast<const void *>(static_cast<uintptr_t>(gaia::Gaia::GetInstance()));
            ScopedGluid localGluid(localGaia);
            saveStatus = SaveBufferWithGLUID(bufData, bufLen, localGluid.asGaiaPtr());
        }
        std::free(bufData);

        if (saveStatus != OP_OK)
        {
            EndLoad();
            finishEmptySave();
            return saveStatus;
        }
    }

    status = finishEmptySave();
    if (status != OP_OK)
    {
        EndLoad();
        return status;
    }
    return EndLoad();
}

// Binary VA: 0x1381330
int savemanager::SaveGameManager::RestoreCloudSave(
    const void *saveFileName,
    CloudSave *cloudSave,
    bool async,
    void *callback,
    void *userData)
{
    if (async)
    {
        ScopedMutexLock lock(m_mutex);
        if (!TryPrepareAsyncThreadSlot(m_asyncThread2))
            return OP_ERR_BUSY;

        AsyncAction *action = CreateAsyncAction(kAsyncRestoreCloudSaveByObj, callback, userData);
        JsonAssignFromStringSlot(
            JsonGetOrCreateMember(reinterpret_cast<Json::Value::Self *>(&action->params), "saveFileName"),
            saveFileName);
        action->cloudSave = *cloudSave;
        return StartAsyncThread(this, m_asyncThread2, action, "RestoreCloudSave Thread");
    }

    int status = OP_OK;
    {
        ScopedCowString scope("storage");
        status = gaia::Gaia::Authorize(
            gaia::Gaia::GetInstance(),
            scope.u32ptr(),
            cloudSave->m_credentialType,
            0,
            0,
            0);
    }
    if (status != OP_OK)
        return status;

    savemanager::StringSlot janusToken;
    gaia::Gaia::GetJanusToken(
        static_cast<int>(reinterpret_cast<uintptr_t>(&janusToken.data)),
        gaia::Gaia::GetInstance(),
        cloudSave->m_credentialType);

    StringSlot *fileKey = cloudSave->GetSeshatFileKey();
    GluidRaw gluid = cloudSave->GetGLUID();
    status = RestoreCloudSave(
        saveFileName,
        &janusToken.data,
        reinterpret_cast<const gaia::GLUID::Self *>(&gluid),
        fileKey);
    DestroyGluidStrings(gluid);

    {
        ScopedCowString tempName(kTempDownloadFileName);
        Remove(tempName.ptr());
    }
    DestroyCowString(janusToken);
    return status;
}

// Binary VA: 0x1381800
int savemanager::SaveGameManager::RestoreCustomerCareSave(
    Json::Value::Self *ccJson,
    void *outSaveName,
    bool async,
    void *callback,
    void *userData)
{
    AssignCowStringCStr(outSaveName, kTempCcSaveFileName, 14);

    if (async)
    {
        ScopedMutexLock lock(m_mutex);

        savemanager::JsonValueRaw zeroVal;
        Json::Value::Construct(reinterpret_cast<Json::Value::Self *>(&zeroVal), 0u);
        const bool isZeroOrInvalid =
            Json::Value::opEq(
                reinterpret_cast<const char **>(ccJson),
                reinterpret_cast<const Json::Value::Self *>(&zeroVal)) != 0
            || Json::Value::type(ccJson) != kJsonTypeObject;
        Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(&zeroVal));

        if (isZeroOrInvalid)
            return kErrInvalidCcMessage;

        if (!TryPrepareAsyncThreadSlot(m_asyncThread2))
            return OP_ERR_BUSY;

        AsyncAction *action = CreateAsyncAction(kAsyncRestoreCustomerCare, callback, userData);
        Json::Value::opAssign(
            JsonGetOrCreateMember(reinterpret_cast<Json::Value::Self *>(&action->params), "CCMessage"),
            ccJson);
        return StartAsyncThread(this, m_asyncThread2, action, "RestoreCloudSave Thread");
    }

    ScopedCowString token;
    ScopedCowString version;
    ScopedCowString seshatSaveKey;
    ScopedCowString refreshToken;
    ScopedGluid gluid;

    {
        ScopedCowString messageType;
        if (!JsonTryGetConstStringMember(ccJson, "type", messageType))
            return kErrInvalidCcMessage;

        // Original v1.8.2f behavior: compares against OptionalRestoreSave/MandatoryRestoreSave without acting on result.
        if (messageType.compare("OptionalRestoreSave") != 0)
            (void)messageType.compare("MandatoryRestoreSave");
    }

    JsonTryGetConstStringMember(ccJson, "version", version);
    if (version.compare("1") != 0)
        return kErrUnsupportedCcVersion;

    if (!JsonTryGetConstStringMember(ccJson, "token", token))
        return kErrInvalidCcMessage;

    if (JsonTryGetConstStringMember(ccJson, "refresh_token", refreshToken))
    {
        token.assignCStr("", 0);
        ScopedCowString refreshResponse("");

        int refreshStatus = 0;
        {
            ScopedCowString grantType("refresh_token");
            ScopedCowString emptyScope("");
            void *gaiaInst = reinterpret_cast<void *>(static_cast<uintptr_t>(gaia::Gaia::GetInstance()));
            refreshStatus = gaia::Gaia_Janus::RefreshAccessToken(
                GetGaiaJanus(gaiaInst),
                static_cast<int>(reinterpret_cast<uintptr_t>(refreshResponse.ptr())),
                grantType.u32ptr(),
                refreshToken.u32ptr(),
                emptyScope.u32ptr(),
                0,
                0,
                0);
        }

        if (refreshStatus != OP_OK)
            return kErrRefreshTokenFailed;

        ScopedJsonReader reader;
        ScopedJsonValue parsedResponse(kJsonTypeNull);
        const bool parsed = static_cast<uint8_t>(Json::Reader::parse(
            reinterpret_cast<const char **>(&reader.storage),
            static_cast<int>(reinterpret_cast<uintptr_t>(refreshResponse.ptr())),
            parsedResponse.ptr(),
            static_cast<char>(1))) != 0;

        if (!parsed || !JsonTryGetStringMember(parsedResponse.ptr(), "access_token", token))
            return kErrRefreshTokenFailed;
    }

    if (!JsonTryGetConstStringMember(ccJson, "seshatSaveKey", seshatSaveKey))
        return kErrInvalidCcMessage;

    {
        ScopedCowString keyB64;
        if (!JsonTryGetConstStringMember(ccJson, "key", keyB64))
            return kErrInvalidCcMessage;
        DecodeBase64KeyIntoGluid(gluid.raw, keyB64.c_str(), keyB64.length());
    }

    const int status = RestoreCloudSave(outSaveName, token.ptr(), gluid.asGaiaPtr(), seshatSaveKey.ptr());
    {
        ScopedCowString tempName(kTempDownloadFileName);
        Remove(tempName.ptr());
    }

    if (status == OP_OK)
        m_isRestorePending = true;

    return status;
}

// Binary VA: 0x1382810
int savemanager::SaveGameManager::RestoreCloudSave(
    const void *saveFileName,
    int32_t credType,
    const void *fileKey,
    bool async,
    void *callback,
    void *userData)
{
    if (async)
    {
        ScopedMutexLock lock(m_mutex);
        if (!TryPrepareAsyncThreadSlot(m_asyncThread2))
            return OP_ERR_BUSY;

        AsyncAction *action = CreateAsyncAction(kAsyncRestoreCloudSaveByKey, callback, userData);
        auto *params = reinterpret_cast<Json::Value::Self *>(&action->params);
        JsonAssignFromStringSlot(JsonGetOrCreateMember(params, "saveFileName"), saveFileName);
        JsonAssignFromInt(JsonGetOrCreateMember(params, "credentials"), credType);
        JsonAssignFromStringSlot(JsonGetOrCreateMember(params, "seshatKeyValue"), fileKey);
        return StartAsyncThread(this, m_asyncThread2, action, "RestoreCloudSave Thread");
    }

    ScopedJsonValue tocRoot(kJsonTypeNull);
    int status = RetrieveTableOfContents(tocRoot.ptr(), credType);
    if (status != OP_OK)
        return status;

    ScopedJsonValue tocEntries(JsonGetOrCreateMember(tocRoot.ptr(), "TOC"));
    if (!Json::Value::isMember(tocEntries.ptr(), reinterpret_cast<const char **>(const_cast<void *>(fileKey))))
        return OP_ERR_INVALID_TOC;

    Json::Value::Self *slotEntry = JsonGetOrCreateMemberBySlot(tocEntries.ptr(), fileKey);
    ScopedCowString gluidB64;
    if (!JsonTryGetStringMember(slotEntry, "GLUID", gluidB64))
        return OP_ERR_INVALID_TOC;

    ScopedGluid gluid;
    DecodeBase64KeyIntoGluid(gluid.raw, gluidB64.c_str(), std::strlen(gluidB64.c_str()));

    {
        ScopedCowString scope("storage");
        status = gaia::Gaia::Authorize(gaia::Gaia::GetInstance(), scope.u32ptr(), credType, 0, 0, 0);
    }
    if (status != OP_OK)
        return status;

    savemanager::StringSlot janusToken;
    gaia::Gaia::GetJanusToken(
        static_cast<int>(reinterpret_cast<uintptr_t>(&janusToken.data)),
        gaia::Gaia::GetInstance(),
        credType);

    status = RestoreCloudSave(saveFileName, &janusToken.data, gluid.asGaiaPtr(), fileKey);
    DestroyCowString(janusToken);

    {
        ScopedCowString tempName(kTempDownloadFileName);
        Remove(tempName.ptr());
    }
    return status;
}

// Binary VA: 0x1383100
int savemanager::SaveGameManager::GetFreeSpaceAvailableOnSeshat(
    int32_t *outMax,
    int32_t *outRemaining,
    int32_t *outTotal)
{
    *outMax = -1;
    *outRemaining = -1;
    *outTotal = -1;

    BaseJsonResponseVector responses{nullptr, nullptr, nullptr};
    auto cleanupResponses = [&]() {
        for (auto *cur = responses.begin;
             cur != responses.end;
             cur = reinterpret_cast<gaia::BaseJSONServiceResponse::Self *>(reinterpret_cast<char *>(cur) + 20))
        {
            gaia::BaseJSONServiceResponse::Destroy(cur);
        }
        if (responses.begin != nullptr)
            opDelete(responses.begin);
    };

    ScopedJsonValue emptyProfile(kJsonTypeObject);
    void *gaiaInst = reinterpret_cast<void *>(static_cast<uintptr_t>(gaia::Gaia::GetInstance()));
    gaia::Gaia::Self *seshat = GetGaiaSeshat(gaiaInst);

    auto fetchProfile = [&]() -> int {
        ScopedCowString empty2("");
        ScopedCowString empty1("");
        ScopedCowString meStr("me");
        return gaia::Gaia_Seshat::GetProfile(
            seshat,
            m_backupCredentialType,
            static_cast<int>(reinterpret_cast<uintptr_t>(&responses)),
            meStr.u32ptr(),
            empty1.u32ptr(),
            empty2.u32ptr(),
            0,
            0,
            0);
    };

    int status = fetchProfile();
    if (status == kHttpNotFound)
    {
        {
            ScopedCowString empty2("");
            ScopedCowString empty1("");
            ScopedCowString meStr("me");
            status = gaia::Gaia_Seshat::SetProfile(
                seshat,
                m_backupCredentialType,
                emptyProfile.ptr(),
                4,
                meStr.u32ptr(),
                empty1.u32ptr(),
                empty2.u32ptr(),
                0,
                0,
                0);
        }
        if (status != OP_OK)
        {
            cleanupResponses();
            return status;
        }
        status = fetchProfile();
    }

    if (status == OP_OK && responses.end != responses.begin)
    {
        const auto *jsonMsg = reinterpret_cast<const Json::Value::Self *>(
            gaia::BaseJSONServiceResponse::GetJSONMessage(responses.begin));
        ScopedJsonValue msgJson(jsonMsg);

        if (!Json::Value::isMember(msgJson.ptr(), "@quota")
            || Json::Value::type(JsonGetOrCreateMember(msgJson.ptr(), "@quota")) != kJsonTypeObject)
        {
            cleanupResponses();
            return OP_OK;
        }

        ScopedJsonValue quotaJson(JsonGetOrCreateMember(msgJson.ptr(), "@quota"));
        if (!Json::Value::isMember(quotaJson.ptr(), "@savegamelib")
            || Json::Value::type(quotaJson.ptr()) != kJsonTypeObject)
        {
            cleanupResponses();
            return OP_OK;
        }

        ScopedJsonValue sgJson(JsonGetOrCreateMember(quotaJson.ptr(), "@savegamelib"));
        if (Json::Value::isMember(sgJson.ptr(), "max"))
        {
            Json::Value::Self *maxVal = JsonGetOrCreateMember(sgJson.ptr(), "max");
            if (Json::Value::type(maxVal) == kJsonTypeInt)
                *outMax = Json::Value::asInt(maxVal);
        }

        if (Json::Value::isMember(sgJson.ptr(), "remaining"))
        {
            Json::Value::Self *remVal = JsonGetOrCreateMember(sgJson.ptr(), "remaining");
            if (Json::Value::type(remVal) == kJsonTypeInt)
            {
                *outRemaining = Json::Value::asInt(remVal);
                if (Json::Value::isMember(sgJson.ptr(), "total"))
                {
                    Json::Value::Self *totVal = JsonGetOrCreateMember(sgJson.ptr(), "total");
                    if (Json::Value::type(totVal) == kJsonTypeInt)
                        *outTotal = Json::Value::asInt(totVal);
                }
                cleanupResponses();
                return OP_OK;
            }
        }

        status = OP_ERR_QUOTA_MISSING;
    }

    cleanupResponses();
    return status;
}

// Binary VA: 0x1383860
savemanager::SaveGameManager::~SaveGameManager()
{
    if (m_currentCloudSave != nullptr)
    {
        m_currentCloudSave->~CloudSave();
        opDelete(m_currentCloudSave);
    }
    m_currentCloudSave = nullptr;

    if (m_asyncThread0 != nullptr)
    {
        glwebtools::Thread::Destroy(m_asyncThread0);
        opDelete(m_asyncThread0);
    }
    m_asyncThread0 = nullptr;

    if (m_asyncThread1 != nullptr)
    {
        glwebtools::Thread::Destroy(m_asyncThread1);
        opDelete(m_asyncThread1);
    }
    m_asyncThread1 = nullptr;

    if (m_asyncThread2 != nullptr)
    {
        glwebtools::Thread::Destroy(m_asyncThread2);
        opDelete(m_asyncThread2);
    }
    m_asyncThread2 = nullptr;

    if (m_gaiaInstance != nullptr)
    {
        int32_t &refCount = GetGaiaRefCount(m_gaiaInstance);
        if (refCount > 0)
            --refCount;
        gaia::Gaia::DestroyInstance();
        m_gaiaInstance = nullptr;
    }

    glwebtools::Mutex::Destroy(reinterpret_cast<glwebtools::Mutex::Self *>(&m_mutex));
    DestroyCowString(m_backupFileName);
    DestroyCowString(m_currentSaveFileName);
}

// Binary VA: 0x1383980
void savemanager::SaveGameManager::Release()
{
    SaveGameManager *instance = SaveGameManager::s_instance;
    if (instance != nullptr)
    {
        instance->~SaveGameManager();
        opDelete(instance);
    }
    SaveGameManager::s_instance = nullptr;
}

// Binary VA: 0x13839d0
G4StdStringSret savemanager::SaveGameManager::GetSaveFilePath(const void *fileName)
{
    return GetFileWithPath(fileName);
}

// Binary VA: 0x1383a20
int savemanager::SaveGameManager::ResetCloud()
{
    static constexpr const char *kResetKeys[] = {
        "$savegamelib.objects.TOC",
        "$savegamelib.objects.key1",
        "$savegamelib.objects.key2",
        "$savegamelib.objects.key3",
        "$savegamelib.objects.key4",
        "$savegamelib.objects.key5",
    };

    const int32_t credType = m_backupCredentialType;
    gaia::Gaia::Self *seshat = GetGaiaSeshat(m_gaiaInstance);

    int lastStatus = OP_OK;
    for (const char *keyLiteral : kResetKeys)
    {
        ScopedCowString keyStr(keyLiteral);
        lastStatus = gaia::Gaia_Seshat::DeleteData(seshat, keyStr.u32ptr(), credType, 0, 0, 0);
    }

    {
        ScopedJsonValue emptyProfile(kJsonTypeObject);
        ScopedCowString empty2("");
        ScopedCowString empty1("");
        ScopedCowString meStr("me");
        void *gaiaInst = reinterpret_cast<void *>(static_cast<uintptr_t>(gaia::Gaia::GetInstance()));
        gaia::Gaia_Seshat::SetProfile(
            GetGaiaSeshat(gaiaInst),
            credType,
            emptyProfile.ptr(),
            4,
            meStr.u32ptr(),
            empty1.u32ptr(),
            empty2.u32ptr(),
            0,
            0,
            0);
    }

    return lastStatus;
}

// Binary VA: 0x13840a0
int savemanager::SaveGameManager::UploadSaveToCloud(CloudSave *cloudSave)
{
    const int32_t credType = m_backupCredentialType;

    ScopedJsonValue tocRoot(kJsonTypeNull);
    int status = RetrieveTableOfContents(tocRoot.ptr(), credType);

    int32_t maxSpace = 0;
    int32_t totalSpace = 0;
    int32_t remainingSpace = 0;
    const int quotaStatus = GetFreeSpaceAvailableOnSeshat(&maxSpace, &remainingSpace, &totalSpace);

    ScopedJsonValue tocEntries(kJsonTypeNull);
    ScopedCowString newSlotKey(kSaveSlotKeyPrefix);

    if (status != OP_OK)
    {
        if (status != kHttpNotFound)
            return status;
        ScopedJsonValue emptyToc(kJsonTypeNull);
        Json::Value::opAssign(JsonGetOrCreateMember(tocRoot.ptr(), "TOC"), emptyToc.ptr());
    }

    if (quotaStatus != OP_OK)
        return quotaStatus;

    Json::Value::opAssign(tocEntries.ptr(), JsonGetOrCreateMember(tocRoot.ptr(), "TOC"));
    const uint32_t entryCount = static_cast<uint32_t>(Json::Value::size(tocEntries.ptr()));

    if (entryCount == 0u && remainingSpace <= 0)
        return OP_ERR_QUOTA_MISSING;

    if (entryCount < kMaxCloudSaveSlots && remainingSpace != 0)
    {
        char slotIndexBuf[16];
        std::sprintf(slotIndexBuf, "%d", static_cast<int>(entryCount + 1));
        newSlotKey.appendCStr(slotIndexBuf, std::strlen(slotIndexBuf));

        ScopedJsonValue newEntry(kJsonTypeNull);
        PopulateTocEntryFromCloudSave(newEntry.ptr(), cloudSave, true, &newSlotKey);

        Json::Value::Self *tocObj = JsonGetOrCreateMember(tocRoot.ptr(), "TOC");
        Json::Value::opAssign(JsonGetOrCreateMember(tocObj, newSlotKey.c_str()), newEntry.ptr());
    }
    else
    {
        ScopedCowString dateStr;
        StringVectorRaw memberNames{nullptr, nullptr, nullptr};
        JsonGetMemberNames(tocEntries.ptr(), memberNames);

        int32_t oldestTimestamp = 0;
        Json::Value::Self *firstEntry = JsonGetOrCreateMemberBySlot(tocEntries.ptr(), &memberNames.start[0]);
        if (Json::Value::isMember(firstEntry, "Date"))
        {
            JsonReadAsString(JsonGetOrCreateMember(firstEntry, "Date"), dateStr);
            oldestTimestamp = StringToUnixTimestamp(const_cast<const char **>(dateStr.strPtr()));
        }

        uint32_t oldestIndex = 0;
        for (uint32_t idx = 1; idx < entryCount; ++idx)
        {
            Json::Value::Self *candidate = JsonGetOrCreateMemberBySlot(tocEntries.ptr(), &memberNames.start[idx]);
            int32_t candidateTimestamp = 0;
            if (JsonTryGetStringMember(candidate, "Date", dateStr))
                candidateTimestamp = StringToUnixTimestamp(const_cast<const char **>(dateStr.strPtr()));

            // Original v1.8.2f behavior: uses >= so ties overwrite the later entry.
            if (oldestTimestamp >= candidateTimestamp)
            {
                oldestIndex = idx;
                oldestTimestamp = candidateTimestamp;
            }
        }

        Json::Value::Self *tocObj = JsonGetOrCreateMember(tocRoot.ptr(), "TOC");
        Json::Value::Self *targetEntry = JsonGetOrCreateMemberBySlot(tocObj, &memberNames.start[oldestIndex]);
        PopulateTocEntryFromCloudSave(targetEntry, cloudSave, false, nullptr);

        ScopedCowString existingFileKey;
        JsonReadAsString(JsonGetOrCreateMember(targetEntry, "SeshatFileKey"), existingFileKey);
        cloudSave->SetSeshatFileKey(existingFileKey.ptr());

        ClearStringVector(memberNames);
    }

    ScopedCowString encodedPayload("");
    SaveData *saveData = cloudSave->GetData();
    const uint32_t dataLen = static_cast<uint32_t>(cloudSave->GetDataLength());
    glwebtools::Codec::EncodeBase64_ea13d5520(
        static_cast<int>(reinterpret_cast<uintptr_t>(saveData->m_data)),
        dataLen,
        encodedPayload.u32ptr(),
        0u);

    {
        ScopedCowString userId("me");
        StringSlot *fileKey = cloudSave->GetSeshatFileKey();
        status = gaia::Gaia_Seshat::PutData(
            GetGaiaSeshat(m_gaiaInstance),
            reinterpret_cast<uint32_t *>(&fileKey->data),
            encodedPayload.u32ptr(),
            credType,
            credType,
            userId.u32ptr(),
            0,
            0,
            0,
            0);
    }
    if (status != OP_OK)
        return status;

    return UploadTableOfContents(tocRoot.ptr(), credType);
}

// Binary VA: 0x1385010
int savemanager::SaveGameManager::GetCloudSaves(
    int32_t *outCount,
    void *outSavesVec,
    bool async,
    void *callback,
    void *userData)
{
    *outCount = 0;

    if (async)
    {
        ScopedMutexLock lock(m_mutex);
        if (!TryPrepareAsyncThreadSlot(m_asyncThread0))
            return OP_ERR_BUSY;

        AsyncAction *action = CreateAsyncAction(kAsyncGetCloudSaves, callback, userData);
        return StartAsyncThread(this, m_asyncThread0, action, "GetCloudSaves Thread");
    }

    const int32_t credType = m_backupCredentialType;
    ScopedJsonValue tocRoot(kJsonTypeNull);
    const int status = RetrieveTableOfContents(tocRoot.ptr(), credType);
    if (status != OP_OK)
        return status;

    ScopedJsonValue tocEntries(JsonGetOrCreateMember(tocRoot.ptr(), "TOC"));
    StringVectorRaw memberNames{nullptr, nullptr, nullptr};
    JsonGetMemberNames(tocEntries.ptr(), memberNames);

    auto *savesVec = reinterpret_cast<CloudSaveVectorRaw *>(outSavesVec);
    const uint32_t entryCount = static_cast<uint32_t>(Json::Value::size(tocEntries.ptr()));

    for (uint32_t idx = 0; idx < entryCount; ++idx)
    {
        ScopedJsonValue entry(JsonGetOrCreateMemberBySlot(tocEntries.ptr(), &memberNames.start[idx]));
        auto *save = reinterpret_cast<CloudSave *>(static_cast<uintptr_t>(opNew(sizeof(CloudSave))));
        new (save) CloudSave();
        save->m_credentialType = credType;

        ScopedCowString fieldStr;
        if (JsonTryGetStringMember(entry.ptr(), "SeshatFileKey", fieldStr))
            save->SetSeshatFileKey(fieldStr.ptr());

        if (JsonTryGetStringMember(entry.ptr(), "Description", fieldStr))
            save->SetDescription(fieldStr.ptr());

        if (Json::Value::isMember(entry.ptr(), "GameSpecificData"))
            save->SetGameSpecificData(JsonGetOrCreateMember(entry.ptr(), "GameSpecificData"));

        if (JsonTryGetStringMember(entry.ptr(), "Date", fieldStr))
            save->SetTimeStamp(StringToUnixTimestamp(const_cast<const char **>(fieldStr.strPtr())));

        if (JsonTryGetStringMember(entry.ptr(), "GLUID", fieldStr))
        {
            ScopedGluid gluid;
            DecodeBase64KeyIntoGluid(gluid.raw, fieldStr.c_str(), std::strlen(fieldStr.c_str()));
            save->SetGLUID(gluid.asGaiaPtr());
            PushBackCloudSave(*savesVec, save);
        }
        else
        {
            save->~CloudSave();
            opDelete(save);
        }
    }

    *outCount += static_cast<int32_t>(entryCount);
    ClearStringVector(memberNames);
    return OP_OK;
}

// Binary VA: 0x1385af0
int savemanager::SaveGameManager::PerformAsyncAction(void *manager, void *actionPtr)
{
    auto *self = reinterpret_cast<SaveGameManager *>(manager);
    auto *action = reinterpret_cast<AsyncAction *>(actionPtr);
    auto *params = reinterpret_cast<Json::Value::Self *>(&action->params);

    int32_t status = OP_OK;
    switch (action->actionType)
    {
        case kAsyncGetCloudSaves:
            status = self->GetCloudSaves(&action->saveCount, &action->savesVec, false, nullptr, nullptr);
            break;

        case kAsyncUploadSaveToCloud:
        {
            int32_t serverTimestamp = 0;
            void *pandora = GetGaiaPandora(self->m_gaiaInstance);
            if (gaia::Gaia_Pandora::getServerTimeStamp(
                    static_cast<int>(reinterpret_cast<uintptr_t>(pandora)),
                    &serverTimestamp,
                    0,
                    0,
                    0) != 0)
            {
                status = kErrServerTimestampFailed;
            }
            else
            {
                action->cloudSave.SetTimeStamp(serverTimestamp);
                status = self->UploadSaveToCloud(&action->cloudSave);
                PushBackCloudSave(action->savesVec, &action->cloudSave);
            }
            break;
        }

        case kAsyncRestoreCloudSaveByKey:
        {
            ScopedCowString saveFileName;
            ScopedCowString seshatKeyValue;
            if (!JsonTryGetStringMember(params, "saveFileName", saveFileName)
                || !JsonTryGetStringMember(params, "seshatKeyValue", seshatKeyValue))
            {
                status = kErrInvalidAsyncParam;
            }
            else
            {
                const int32_t credType = Json::Value::asInt(JsonGetOrCreateMember(params, "credentials"));
                status = self->RestoreCloudSave(
                    saveFileName.ptr(), credType, seshatKeyValue.ptr(), false, nullptr, nullptr);
            }
            break;
        }

        case kAsyncRestoreCloudSaveByObj:
        {
            ScopedCowString saveFileName;
            if (!JsonTryGetStringMember(params, "saveFileName", saveFileName))
            {
                status = kErrInvalidAsyncParam;
            }
            else
            {
                status = self->RestoreCloudSave(
                    saveFileName.ptr(), &action->cloudSave, false, nullptr, nullptr);
            }
            break;
        }

        case kAsyncRestoreCustomerCare:
        {
            ScopedCowString outSaveName("");
            if (Json::Value::isMember(params, "CCMessage")
                && Json::Value::type(JsonGetOrCreateMember(params, "CCMessage")) == kJsonTypeObject)
            {
                status = SaveGameManager::GetInstance()->RestoreCustomerCareSave(
                    JsonGetOrCreateMember(params, "CCMessage"),
                    outSaveName.ptr(),
                    false,
                    nullptr,
                    nullptr);
            }
            else
            {
                status = kErrInvalidAsyncParam;
            }
            break;
        }

        default:
            status = OP_OK;
            break;
    }

    action->callback(action->actionType, &action->savesVec, status, action->userData);
    DestroyAsyncAction(action);
    return OP_OK;
}

// Binary VA: 0x1386100
int savemanager::SaveGameManager::GenerateCustomerCareLink(
    const void *fromParam,
    const void *opParam,
    const void * /*unusedParam*/,
    bool isBanned,
    int32_t banType,
    void *outLink)
{
    AssignCowStringCStr(outLink, "https://ingameads.gameloft.com/redir/", 37);
    AppendCowStringCStr(outLink, "?", 1);
    AppendCowStringCStr(outLink, "from=", 5);
    AppendCowStringSlot(outLink, fromParam);
    AppendCowStringCStr(outLink, "&op=", 4);
    AppendCowStringSlot(outLink, opParam);

    if (isBanned)
        AppendCowStringCStr(outLink, "&ctg=BANNED", 11);
    else
        AppendCowStringCStr(outLink, "&ctg=SUPPORT", 12);

    AppendCowStringCStr(outLink, "&opref=", 7);

    ScopedCowString opref("");
    {
        // Original v1.8.2f behavior: invokes RetrieveDeviceInfo then overwrites opref with Gaia_GetSerial.
        GaiaDeviceInfoRaw deviceInfo;
        gaia::GameloftID::RetrieveDeviceInfo(reinterpret_cast<gaia::GameloftID::Self *>(&deviceInfo));
        opref.assignSlot(&deviceInfo.fields[4].data);
        for (int i = 5; i >= 0; --i)
            DestroyCowString(deviceInfo.fields[i]);
    }
    {
        savemanager::StringSlot serialSlot;
        Gaia_GetSerial(static_cast<int>(reinterpret_cast<uintptr_t>(&serialSlot.data)));
        opref.assignSlot(&serialSlot.data);
        DestroyCowString(serialSlot);
    }
    AppendCowStringSlot(outLink, opref.ptr());

    AppendCowStringCStr(outLink, "&extra_4=", 9);
    {
        ScopedCowString credDetails;
        gaia::Gaia::GetCredentialDetails(
            reinterpret_cast<gaia::Gaia::Self *>(m_gaiaInstance),
            m_backupCredentialType,
            2,
            reinterpret_cast<gaia::Gaia::Self *>(credDetails.ptr()));

        ScopedCowString encodedCredDetails("");
        glwebtools::Codec::EncodeUrlRFC3986(
            credDetails.strPtr(),
            static_cast<int>(reinterpret_cast<uintptr_t>(encodedCredDetails.ptr())));
        AppendCowStringSlot(outLink, encodedCredDetails.ptr());
    }

    AppendCowStringCStr(outLink, "&Extra_8=", 9);
    {
        savemanager::StringSlot macSlot;
        getMacAddress(static_cast<int>(reinterpret_cast<uintptr_t>(&macSlot.data)));

        ScopedCowString encryptedMac("");
        if (CowStringLength(macSlot.data) != 0)
        {
            uint32_t desKey[32];
            std::memset(desKey, 0, sizeof(desKey));
            std::memcpy(desKey, "G4m3l0ft_s3cr3t0", 16);

            const void *macPtr = macSlot.data;
            G4StdStringSret encrypted = Encrypt_MAC_DES(desKey, &macPtr);
            encryptedMac.assignSlot(&encrypted.m_data);
            DestroyCowStringData(encrypted.m_data);
        }
        AppendCowStringSlot(outLink, encryptedMac.ptr());
        DestroyCowString(macSlot);
    }

    AppendCowStringCStr(outLink, "&Extra_13=", 10);
    {
        ScopedCowString encodedVersion("");
        ScopedCowString encodedRevision("");
        {
            ScopedCowString versionLiteral("1.8.2");
            glwebtools::Codec::EncodeUrlRFC3986(
                versionLiteral.strPtr(),
                static_cast<int>(reinterpret_cast<uintptr_t>(encodedVersion.ptr())));
        }
        {
            ScopedCowString revisionLiteral("f");
            glwebtools::Codec::EncodeUrlRFC3986(
                revisionLiteral.strPtr(),
                static_cast<int>(reinterpret_cast<uintptr_t>(encodedRevision.ptr())));
        }
        AppendCowStringSlot(outLink, encodedVersion.ptr());
        AppendCowStringSlot(outLink, encodedRevision.ptr());
    }

    if (isBanned)
    {
        AppendCowStringCStr(outLink, "&Extra_14=", 10);
        char banTypeBuf[32];
        std::snprintf(banTypeBuf, sizeof(banTypeBuf), "%d", banType);
        AppendCowStringCStr(outLink, banTypeBuf, std::strlen(banTypeBuf));
    }

    {
        savemanager::StringSlot hdidfvSlot;
        identifiers::GetCurrentHDIDFV(reinterpret_cast<identifiers::Self *>(&hdidfvSlot.data));

        ScopedCowString encodedHdidfv("");
        const uint32_t hdidfvLen = CowStringLength(hdidfvSlot.data);
        if (hdidfvLen != 0)
        {
            glwebtools::Codec::EncodeBase64_ea13d5520(
                static_cast<int>(reinterpret_cast<uintptr_t>(hdidfvSlot.data)),
                hdidfvLen,
                encodedHdidfv.u32ptr(),
                0u);
        }
        AppendCowStringCStr(outLink, "&Extra_15=", 10);
        AppendCowStringSlot(outLink, encodedHdidfv.ptr());
        DestroyCowString(hdidfvSlot);
    }

    return OP_OK;
}

// ============================================================================
// savemanager::SavesStorageWrapper
// ============================================================================

// Binary VA: 0x1387530
G4StdStringSret savemanager::SavesStorageWrapper::GetStorageFilePath()
{
    G4StdStringSret out{};
    getSD_path(static_cast<int>(reinterpret_cast<uintptr_t>(&out)));
    return out;
}

// ============================================================================
// savemanager::Console
// ============================================================================

// Binary VA: 0x13876a0
savemanager::Console::Console() {}

// Binary VA: 0x13876b0
savemanager::Console::~Console() {}

// Binary VA: 0x13876c0
void savemanager::Console::SetLogLevel(unsigned int level)
{
    (void)level;
    savemanager::Console::m_logLevel[0] = 0;
}

// Binary VA: 0x13876e0
void savemanager::Console::IncreaseIndent()
{
    if (savemanager::Console::m_logLevel[0] > 4u)
        ++savemanager::Console::m_indentLevel;
}

// Binary VA: 0x1387700
void savemanager::Console::DecreaseIndent()
{
    if (savemanager::Console::m_logLevel[0] > 4u)
        --savemanager::Console::m_indentLevel;
}

// Binary VA: 0x1387720
void savemanager::Console::Print(unsigned int level, const char *format, ...)
{
    va_list args;
    va_start(args, format);
    if (savemanager::Console::m_logLevel[0] >= level)
    {
        char *logBuf = reinterpret_cast<char *>(&byte_2118E00);
        std::vsnprintf(logBuf, 0x400u, format, args);
        int priority = 2;
        switch (level)
        {
            case 0u: priority = 3; break;
            case 1u: priority = 7; break;
            case 2u: priority = 6; break;
            case 3u: priority = 5; break;
            case 4u: priority = 4; break;
            default: priority = 2; break;
        }
        G4_PlatformLog(priority, "[GLSG]", "%s", logBuf);
    }
    va_end(args);
}

// ============================================================================
// savemanager::IStorageWrapper
// ============================================================================

// Binary VA: 0x1387890
int savemanager::IStorageWrapper::CloseFile(FILE *stream)
{
    return std::fclose(stream);
}

// Binary VA: 0x13878c0
bool savemanager::IStorageWrapper::char2pathString_t(const void *src, void *dst)
{
    AssignCowStringSlot(dst, src);
    return true;
}

// Binary VA: 0x13878f0
G4StdStringSret savemanager::IStorageWrapper::GetFileWithPath(const void *fileName)
{
    G4StdStringSret out{};
    G4StdStringSret basePath = GetStorageFilePath();
    ScopedCowString sepPath;

    bool sepOk = false;
    {
        ScopedCowString slashStr("/");
        sepOk = char2pathString_t(slashStr.ptr(), sepPath.ptr());
    }

    if (sepOk)
    {
        ScopedCowString filePath;
        if (char2pathString_t(fileName, filePath.ptr()))
        {
            AppendCowStringSlot(&basePath.m_data, sepPath.ptr());
            AppendCowStringSlot(&basePath.m_data, filePath.ptr());
            g4_std::string::construct_copy(&out.m_data, &basePath.m_data);
        }
        else
        {
            g4_std::string::construct_from_cstr(&out.m_data, static_cast<char *>(nullptr));
        }
    }
    else
    {
        g4_std::string::construct_from_cstr(&out.m_data, static_cast<char *>(nullptr));
    }

    DestroyCowStringData(basePath.m_data);
    return out;
}

// Binary VA: 0x1387ae0
int savemanager::IStorageWrapper::Remove(const void *fileName)
{
    G4StdStringSret fullPath = GetFileWithPath(fileName);
    int result = -1;
    if (CowStringLength(fullPath.m_data) != 0)
        result = std::remove(fullPath.m_data);
    DestroyCowStringData(fullPath.m_data);
    return result;
}

// Binary VA: 0x1387b70
int savemanager::IStorageWrapper::Rename(const void *oldName, const void *newName)
{
    G4StdStringSret oldPath = GetFileWithPath(oldName);
    int result = -1;
    if (CowStringLength(oldPath.m_data) != 0)
    {
        G4StdStringSret newPath = GetFileWithPath(newName);
        if (CowStringLength(newPath.m_data) != 0)
            result = std::rename(oldPath.m_data, newPath.m_data);
        DestroyCowStringData(newPath.m_data);
    }
    DestroyCowStringData(oldPath.m_data);
    return result;
}

// Binary VA: 0x1387c90
FILE *savemanager::IStorageWrapper::OpenFile(const void *fileName, const void *mode)
{
    G4StdStringSret fullPath = GetFileWithPath(fileName);
    FILE *stream = nullptr;
    if (CowStringLength(fullPath.m_data) != 0)
    {
        ScopedCowString modePath;
        if (char2pathString_t(mode, modePath.ptr()))
            stream = std::fopen(fullPath.m_data, modePath.c_str());
    }
    DestroyCowStringData(fullPath.m_data);
    return stream;
}

// Binary VA: 0x1387d90
int savemanager::IStorageWrapper::GetFileSize(const void *fileName, __off_t *outSize)
{
    G4StdStringSret fullPath = GetFileWithPath(fileName);
    int result = -1;
    if (CowStringLength(fullPath.m_data) != 0)
    {
        struct stat fileStat;
        result = stat(fullPath.m_data, &fileStat);
        if (result == 0)
            *outSize = fileStat.st_size;
    }
    DestroyCowStringData(fullPath.m_data);
    return result;
}

// Binary VA: 0x1387e40
bool savemanager::IStorageWrapper::char2pathString_t(const char **src, WStringSlot *dst)
{
    const char *srcStr = *src;
    const size_t srcLen = CowStringLength(srcStr);

    wchar_t *wideBuf = nullptr;
    if (srcLen != 0)
    {
        wideBuf = reinterpret_cast<wchar_t *>(static_cast<uintptr_t>(opNew(srcLen * sizeof(wchar_t))));
        std::memset(wideBuf, 0, srcLen * sizeof(wchar_t));
    }

    bool converted = false;
    if (std::mbstowcs(wideBuf, srcStr, srcLen) == srcLen)
    {
        uint32_t *wstrData = nullptr;
        if (srcLen == 0)
        {
            wstrData = reinterpret_cast<uint32_t *>(unk_213B8B4);
        }
        else
        {
            const int repAddr = sub_194DEB0(static_cast<unsigned int>(srcLen), 0u);
            auto *rep = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(repAddr));
            wstrData = rep + 3;
            for (size_t i = 0; i < srcLen; ++i)
                wstrData[i] = static_cast<uint32_t>(wideBuf[i]);

            if (reinterpret_cast<void *>(rep) != reinterpret_cast<void *>(unk_213B8A8))
            {
                rep[2] = 0;
                rep[0] = static_cast<uint32_t>(srcLen);
                wstrData[srcLen] = 0;
            }
        }

        uint32_t *tmpWstrSlot = wstrData;
        sub_194F8F0(reinterpret_cast<int *>(dst), reinterpret_cast<int *>(&tmpWstrSlot));

        uint32_t *tmpRep = tmpWstrSlot - 3;
        if (reinterpret_cast<void *>(tmpRep) != reinterpret_cast<void *>(unk_213B8A8)
            && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(tmpWstrSlot - 1), -1) <= 0)
        {
            sub_194E070(tmpRep);
        }
        converted = true;
    }

    if (wideBuf != nullptr)
        opDelete(wideBuf);
    return converted;
}
