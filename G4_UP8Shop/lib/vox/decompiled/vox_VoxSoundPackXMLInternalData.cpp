#include "Core/Utils/DecompTypes.h"
#include "vox_VoxSoundPackXMLInternalData.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int32_t kInitialLowerCaseBufferSize = 64;

struct StdCowString {
    char *data;
};

struct ListNodeHeader {
    ListNodeHeader *next;
    ListNodeHeader *prev;
};

struct SoundXMLDefLayout {
    uint32_t field00;           // +0x00
    char    *label;             // +0x04
    char    *filePath;          // +0x08
    uint32_t field0C;           // +0x0C
    uint32_t flags10;           // +0x10
    char    *userData;          // +0x14
    uint32_t pad18[17];         // +0x18..+0x5B
    char   **customParams;      // +0x5C
};

struct GroupXMLDefLayout {
    StdCowString field00;    // +0x00
    StdCowString name;       // +0x04
    uint8_t      pad08[72];  // +0x08..+0x4F
};

struct BankXMLDefLayout {
    StdCowString name;       // +0x00
    uint8_t      pad04[24];  // +0x04..+0x1B
};

struct EventXMLDefLayout {
    char          *name;             // +0x00
    ListNodeHeader historyList;      // +0x04..+0x0B
    int32_t       *soundUidsBegin;   // +0x0C
    int32_t       *soundUidsEnd;     // +0x10
    int32_t       *soundUidsCap;     // +0x14
    uint8_t        pad18[28];        // +0x18..+0x33
    char         **customParams;     // +0x34
};

struct HashTableEntry {
    uint32_t hash;
    int32_t  uid;
};

struct HashTableVector {
    HashTableEntry *begin;
    HashTableEntry *end;
    HashTableEntry *capacityEnd;
};

struct VoxSoundPackXMLInternalDataLayout {
    uint32_t           configHeader[3];  // +0x00..+0x0B
    void              *configBuf0C;      // +0x0C
    void              *configBuf10;      // +0x10
    void              *configBuf14;      // +0x14
    SoundXMLDefLayout *soundsBegin;      // +0x18
    SoundXMLDefLayout *soundsEnd;        // +0x1C
    SoundXMLDefLayout *soundsCap;        // +0x20
    GroupXMLDefLayout *groupsBegin;      // +0x24
    GroupXMLDefLayout *groupsEnd;        // +0x28
    GroupXMLDefLayout *groupsCap;        // +0x2C
    BankXMLDefLayout  *banksBegin;       // +0x30
    BankXMLDefLayout  *banksEnd;         // +0x34
    BankXMLDefLayout  *banksCap;         // +0x38
    EventXMLDefLayout *eventsBegin;      // +0x3C
    EventXMLDefLayout *eventsEnd;        // +0x40
    EventXMLDefLayout *eventsCap;        // +0x44
    HashTableVector    eventHashTable;   // +0x48..+0x53
    HashTableVector    soundHashTable;   // +0x54..+0x5F
    char              *lowerCaseBuf;     // +0x60
    int32_t            lowerCaseBufCap;  // +0x64
};

static_assert(sizeof(SoundXMLDefLayout) == 96, "SoundXMLDefLayout size mismatch");
static_assert(offsetof(SoundXMLDefLayout, label) == 0x04, "SoundXMLDef::label offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, userData) == 0x14, "SoundXMLDef::userData offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, customParams) == 0x5C, "SoundXMLDef::customParams offset mismatch");
static_assert(sizeof(GroupXMLDefLayout) == 80, "GroupXMLDefLayout size mismatch");
static_assert(sizeof(BankXMLDefLayout) == 28, "BankXMLDefLayout size mismatch");
static_assert(sizeof(EventXMLDefLayout) == 56, "EventXMLDefLayout size mismatch");
static_assert(offsetof(EventXMLDefLayout, customParams) == 0x34, "EventXMLDef::customParams offset mismatch");
static_assert(sizeof(HashTableEntry) == 8, "HashTableEntry size mismatch");
static_assert(sizeof(VoxSoundPackXMLInternalDataLayout) == 0x68, "VoxSoundPackXMLInternalDataLayout size mismatch");
static_assert(offsetof(VoxSoundPackXMLInternalDataLayout, eventHashTable) == 0x48, "eventHashTable offset mismatch");
static_assert(offsetof(VoxSoundPackXMLInternalDataLayout, soundHashTable) == 0x54, "soundHashTable offset mismatch");
static_assert(offsetof(VoxSoundPackXMLInternalDataLayout, lowerCaseBuf) == 0x60, "lowerCaseBuf offset mismatch");

bool HashEntryLess(const HashTableEntry &lhs, const HashTableEntry &rhs)
{
    return lhs.hash < rhs.hash;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXMLInternalData::Construct  (binary VA: 0x1018c50)
// Original: vox::VoxSoundPackXMLInternalData::VoxSoundPackXMLInternalData
// ----------------------------------------------------------------------------
vox::VoxSoundPackXMLInternalData::Self *vox::VoxSoundPackXMLInternalData::Construct(
    vox::VoxSoundPackXMLInternalData::Self *self)
{
    auto *data = reinterpret_cast<VoxSoundPackXMLInternalDataLayout *>(self);
    std::memset(data, 0, sizeof(VoxSoundPackXMLInternalDataLayout));

    data->lowerCaseBufCap = kInitialLowerCaseBufferSize;
    data->lowerCaseBuf = reinterpret_cast<char *>(VoxAllocInternal(
        static_cast<size_t>(kInitialLowerCaseBufferSize),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("VoxSoundPackXMLInternalData")),
        131));
    return reinterpret_cast<vox::VoxSoundPackXMLInternalData::Self *>(data->lowerCaseBuf);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXMLInternalData::Destroy  (binary VA: 0x1018d50)
// Original: vox::VoxSoundPackXMLInternalData::~VoxSoundPackXMLInternalData
// ----------------------------------------------------------------------------
void vox::VoxSoundPackXMLInternalData::Destroy(void **self)
{
    auto *data = reinterpret_cast<VoxSoundPackXMLInternalDataLayout *>(self);

    if (data->lowerCaseBuf != nullptr)
    {
        VoxFreeInternal(data->lowerCaseBuf);
        data->lowerCaseBuf = nullptr;
        data->lowerCaseBufCap = 0;
    }

    if (data->soundHashTable.begin != nullptr)
        VoxFreeInternal(data->soundHashTable.begin);
    if (data->eventHashTable.begin != nullptr)
        VoxFreeInternal(data->eventHashTable.begin);

    for (EventXMLDefLayout *ev = data->eventsBegin; ev != data->eventsEnd; ++ev)
    {
        if (ev->name != nullptr)
            VoxFreeInternal(ev->name);
        if (ev->customParams != nullptr)
        {
            if (ev->customParams[0] != nullptr)
                VoxFreeInternal(ev->customParams[0]);
            VoxFreeInternal(ev->customParams);
        }
        if (ev->soundUidsBegin != nullptr)
            VoxFreeInternal(ev->soundUidsBegin);

        ListNodeHeader *node = ev->historyList.next;
        while (node != &ev->historyList)
        {
            ListNodeHeader *nextNode = node->next;
            VoxFreeInternal(node);
            node = nextNode;
        }
    }
    if (data->eventsBegin != nullptr)
        VoxFreeInternal(data->eventsBegin);

    for (BankXMLDefLayout *bank = data->banksBegin; bank != data->banksEnd; ++bank)
        g4_std::string::Destroy(&bank->name);
    if (data->banksBegin != nullptr)
        VoxFreeInternal(data->banksBegin);

    for (GroupXMLDefLayout *grp = data->groupsBegin; grp != data->groupsEnd; ++grp)
    {
        g4_std::string::Destroy(&grp->name);
        g4_std::string::Destroy(&grp->field00);
    }
    if (data->groupsBegin != nullptr)
        VoxFreeInternal(data->groupsBegin);

    for (SoundXMLDefLayout *snd = data->soundsBegin; snd != data->soundsEnd; ++snd)
    {
        if (snd->label != nullptr)
            VoxFreeInternal(snd->label);
        if (snd->filePath != nullptr)
            VoxFreeInternal(snd->filePath);
        if (snd->userData != nullptr)
            VoxFreeInternal(snd->userData);
        if (snd->customParams != nullptr)
        {
            if (snd->customParams[0] != nullptr)
                VoxFreeInternal(snd->customParams[0]);
            VoxFreeInternal(snd->customParams);
        }
    }
    if (data->soundsBegin != nullptr)
        VoxFreeInternal(data->soundsBegin);

    VoxFreeInternal(data->configBuf0C);
    data->configBuf0C = nullptr;
    VoxFreeInternal(data->configBuf10);
    data->configBuf10 = nullptr;
    VoxFreeInternal(data->configBuf14);
    data->configBuf14 = nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXMLInternalData::HashTableBinarySearch  (binary VA: 0x1019050)
// Original: vox::VoxSoundPackXMLInternalData::HashTableBinarySearch
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXMLInternalData::HashTableBinarySearch(int selfAddr, uint32_t *tablePtr, unsigned int *inOutEntry)
{
    (void)selfAddr;
    const auto *table = reinterpret_cast<const HashTableVector *>(tablePtr);
    const int count = static_cast<int>(table->end - table->begin);
    if (count <= 0)
        return 0;

    const uint32_t targetHash = inOutEntry[0];
    int lo = 0;
    int hi = count - 1;
    while (lo <= hi)
    {
        const int mid = lo + ((hi - lo) >> 1);
        const uint32_t midHash = table->begin[mid].hash;
        if (midHash < targetHash)
        {
            lo = mid + 1;
        }
        else if (midHash > targetHash)
        {
            hi = mid - 1;
        }
        else
        {
            inOutEntry[1] = static_cast<unsigned int>(table->begin[mid].uid);
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXMLInternalData::GetLowerCaseHashLabel  (binary VA: 0x10190c0)
// Original: vox::VoxSoundPackXMLInternalData::GetLowerCaseHashLabel
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXMLInternalData::GetLowerCaseHashLabel(vox::VoxSoundPackXMLInternalData::Self *self, char *label)
{
    auto *data = reinterpret_cast<VoxSoundPackXMLInternalDataLayout *>(self);
    const int len = static_cast<int>(std::strlen(label));

    // Reserve space for the string, a 1-byte collision salt, and NUL terminator.
    if (len + 2 > data->lowerCaseBufCap)
    {
        if (data->lowerCaseBuf != nullptr)
            VoxFreeInternal(data->lowerCaseBuf);

        data->lowerCaseBuf = reinterpret_cast<char *>(VoxAllocInternal(
            static_cast<size_t>(len + 2),
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp")),
            static_cast<int>(reinterpret_cast<uintptr_t>("GetLowerCaseHashLabel")),
            195));
        data->lowerCaseBufCap = (data->lowerCaseBuf != nullptr) ? (len + 2) : 0;
    }

    for (int i = 0; i < len; ++i)
    {
        char ch = label[i];
        if (static_cast<uint8_t>(static_cast<uint8_t>(ch) - 'A') <= static_cast<uint8_t>('Z' - 'A'))
            ch = static_cast<char>(ch + 32);
        data->lowerCaseBuf[i] = ch;
    }
    data->lowerCaseBuf[len] = '\0';
    return static_cast<int>(reinterpret_cast<uintptr_t>(data->lowerCaseBuf));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXMLInternalData::Hash  (binary VA: 0x1019190)
// Original: vox::VoxSoundPackXMLInternalData::Hash
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXMLInternalData::Hash(vox::VoxSoundPackXMLInternalData::Self *self, char *str)
{
    (void)self;
    return crc32mpc(str, std::strlen(str));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXMLInternalData::GetUniqueHash  (binary VA: 0x10191d0)
// Original: vox::VoxSoundPackXMLInternalData::GetUniqueHash
// ----------------------------------------------------------------------------
unsigned int vox::VoxSoundPackXMLInternalData::GetUniqueHash(
    vox::VoxSoundPackXMLInternalData::Self *self,
    uint32_t *tablePtr,
    int entryIndex,
    char *label)
{
    uint8_t saltGenStorage = 0;
    auto *saltGen = reinterpret_cast<vox::HashSaltGenerator::Self *>(&saltGenStorage);
    vox::HashSaltGenerator::HashSaltGenerator(saltGen);

    const auto *table = reinterpret_cast<const HashTableVector *>(tablePtr);
    unsigned int probeEntry[2] = {
        table->begin[entryIndex].hash,
        static_cast<unsigned int>(table->begin[entryIndex].uid)
    };
    const unsigned int originalHash = probeEntry[0];

    char *lowerLabel = reinterpret_cast<char *>(
        static_cast<uintptr_t>(vox::VoxSoundPackXMLInternalData::GetLowerCaseHashLabel(self, label)));
    const size_t baseLen = std::strlen(lowerLabel);

    char salt = 0;
    while (vox::HashSaltGenerator::GetNextValue(saltGen, &salt))
    {
        lowerLabel[baseLen] = salt;
        lowerLabel[baseLen + 1] = '\0';
        probeEntry[0] = static_cast<unsigned int>(vox::VoxSoundPackXMLInternalData::Hash(self, lowerLabel));
        if (static_cast<uint8_t>(vox::VoxSoundPackXMLInternalData::HashTableBinarySearch(
                static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                tablePtr,
                probeEntry)) == 0)
        {
            return probeEntry[0];
        }
    }
    return originalHash;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXMLInternalData::GetSaltedHashItem  (binary VA: 0x10192a0)
// Original: vox::VoxSoundPackXMLInternalData::GetSaltedHashItem
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXMLInternalData::GetSaltedHashItem(
    vox::VoxSoundPackXMLInternalData::Self *self,
    int tableAddr,
    char *lowerLabel,
    unsigned int *outEntry)
{
    uint8_t saltGenStorage = 0;
    auto *saltGen = reinterpret_cast<vox::HashSaltGenerator::Self *>(&saltGenStorage);
    vox::HashSaltGenerator::HashSaltGenerator(saltGen);

    const auto *table = reinterpret_cast<const HashTableVector *>(static_cast<uintptr_t>(static_cast<uint32_t>(tableAddr)));
    const size_t baseLen = std::strlen(lowerLabel);

    char salt = 0;
    while (vox::HashSaltGenerator::GetNextValue(saltGen, &salt))
    {
        lowerLabel[baseLen] = salt;
        lowerLabel[baseLen + 1] = '\0';
        const uint32_t saltedHash = static_cast<uint32_t>(vox::VoxSoundPackXMLInternalData::Hash(self, lowerLabel));
        outEntry[0] = saltedHash;

        HashTableEntry key{saltedHash, 0};
        const HashTableEntry *it = std::lower_bound(table->begin, table->end, key, HashEntryLess);
        if (it != table->end && it->hash == saltedHash)
        {
            outEntry[0] = saltedHash;
            outEntry[1] = static_cast<unsigned int>(it->uid);
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXMLInternalData::GetUid  (binary VA: 0x1019370)
// Original: vox::VoxSoundPackXMLInternalData::GetUid
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXMLInternalData::GetUid(vox::VoxSoundPackXMLInternalData::Self *self, char *name, int isSound)
{
    auto *data = reinterpret_cast<VoxSoundPackXMLInternalDataLayout *>(self);
    HashTableVector *table = (isSound != 0) ? &data->soundHashTable : &data->eventHashTable;

    char *lowerLabel = reinterpret_cast<char *>(
        static_cast<uintptr_t>(vox::VoxSoundPackXMLInternalData::GetLowerCaseHashLabel(self, name)));

    unsigned int lookupEntry[2] = {
        static_cast<unsigned int>(vox::VoxSoundPackXMLInternalData::Hash(self, lowerLabel)),
        static_cast<unsigned int>(-1)
    };

    if (static_cast<uint8_t>(vox::VoxSoundPackXMLInternalData::HashTableBinarySearch(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            reinterpret_cast<uint32_t *>(table),
            lookupEntry)) == 0)
    {
        return -1;
    }

    const int uid = static_cast<int>(lookupEntry[1]);
    const char *storedName = (isSound != 0) ? data->soundsBegin[uid].label : data->eventsBegin[uid].name;
    if (strcasecmp(lowerLabel, storedName) != 0)
    {
        vox::VoxSoundPackXMLInternalData::GetSaltedHashItem(
            self,
            static_cast<int>(reinterpret_cast<uintptr_t>(table)),
            lowerLabel,
            lookupEntry);
        return static_cast<int>(lookupEntry[1]);
    }
    return uid;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXMLInternalData::OrganizeHashTable  (binary VA: 0x1019460)
// Original: vox::VoxSoundPackXMLInternalData::OrganizeHashTable
// ----------------------------------------------------------------------------
void vox::VoxSoundPackXMLInternalData::OrganizeHashTable(
    vox::VoxSoundPackXMLInternalData::Self *self,
    unsigned int **tablePtr,
    int isSound)
{
    auto *data = reinterpret_cast<VoxSoundPackXMLInternalDataLayout *>(self);
    auto *table = reinterpret_cast<HashTableVector *>(tablePtr);
    const int count = static_cast<int>(table->end - table->begin);

    if (table->begin != table->end)
        std::sort(table->begin, table->end, HashEntryLess);

    if (count <= 1)
        return;

    int collisionBase = -1;
    bool needsResort = false;

    for (int i = 1; i < count; ++i)
    {
        HashTableEntry *entries = table->begin;
        int matchedBase = i - 1;
        if (entries[i].hash != entries[i - 1].hash)
        {
            if (collisionBase == -1)
                continue;
            if (entries[i].hash != entries[collisionBase].hash)
            {
                collisionBase = -1;
                continue;
            }
            matchedBase = collisionBase;
        }

        char *label = (isSound != 0)
            ? data->soundsBegin[entries[i].uid].label
            : data->eventsBegin[entries[i].uid].name;
        if (label != nullptr)
        {
            const uint32_t uniqueHash = vox::VoxSoundPackXMLInternalData::GetUniqueHash(
                self,
                reinterpret_cast<uint32_t *>(tablePtr),
                i,
                label);
            entries = table->begin;
            if (uniqueHash != entries[i].hash)
            {
                entries[i].hash = uniqueHash;
                if (uniqueHash < entries[i - 1].hash)
                    needsResort = true;
                else if (i + 1 < count && uniqueHash > entries[i + 1].hash)
                    needsResort = true;
            }
        }
        collisionBase = matchedBase;
    }

    if (needsResort && table->begin != table->end)
        std::sort(table->begin, table->end, HashEntryLess);
}
