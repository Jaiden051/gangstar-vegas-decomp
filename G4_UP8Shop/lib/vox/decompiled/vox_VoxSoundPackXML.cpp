#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxSoundPackXML.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int    kFileModeReadBinary = 6;
constexpr int    kSeekSet = 0;
constexpr int    kSeekEnd = 2;
constexpr int    kVtableFsOpenFile = 8;
constexpr int    kVtableFsCloseFile = 12;
constexpr int    kVtableFileRead = 8;
constexpr int    kVtableFileSeek = 12;
constexpr int    kVtableFileTell = 16;

constexpr double kResetEventTimestamp = -999999.0; // 0xC12E847E00000000

struct StdCowString {
    char *data;
};

struct ListNodeHeader {
    ListNodeHeader *next;
    ListNodeHeader *prev;
};

struct Int32ListNode {
    ListNodeHeader link;
    int32_t        value;
};

struct Int32Vector {
    int32_t *begin;
    int32_t *end;
    int32_t *capacityEnd;
};

struct SoundXMLDefLayout {
    uint32_t field00;           // +0x00
    char    *label;             // +0x04
    char    *filePath;          // +0x08
    uint32_t field0C;           // +0x0C
    int8_t   dataSourceType;    // +0x10 (signed char: -fsigned-char movsx)
    int8_t   bankIndex;         // +0x11 (signed char: -fsigned-char movsx)
    int8_t   groupIndex;        // +0x12 (signed char: -fsigned-char movsx)
    uint8_t  flag13;            // +0x13
    char    *userData;          // +0x14
    uint32_t is3DMode;          // +0x18 (0=2D, 1=3D mode A, other=3D mode B)
    uint32_t field1C;           // +0x1C
    uint32_t field20;           // +0x20
    uint32_t field24;           // +0x24
    uint32_t field28;           // +0x28
    uint32_t field2C;           // +0x2C
    uint32_t field30;           // +0x30
    uint8_t  flag34;            // +0x34
    uint8_t  pad35[3];          // +0x35..+0x37
    uint32_t field38;           // +0x38
    uint32_t field3C;           // +0x3C
    uint32_t field40;           // +0x40
    uint8_t  flag44;            // +0x44
    uint8_t  flag45;            // +0x45
    uint8_t  pad46[2];          // +0x46..+0x47
    uint32_t field48;           // +0x48
    uint32_t field4C;           // +0x4C
    uint8_t  flag50;            // +0x50
    uint8_t  pad51[3];          // +0x51..+0x53
    uint32_t field54;           // +0x54
    int32_t  customParamCount;  // +0x58
    char   **customParams;      // +0x5C
};

struct GroupXMLDefLayout {
    StdCowString field00;    // +0x00
    StdCowString name;       // +0x04
    uint32_t     field08;    // +0x08
    uint32_t     field0C;    // +0x0C
    uint32_t     field10;    // +0x10
    uint8_t      flag14;     // +0x14
    uint8_t      pad15[59];  // +0x15..+0x4F
};

struct BankXMLDefLayout {
    StdCowString name;     // +0x00
    uint32_t     field04;  // +0x04
    uint32_t     field08;  // +0x08
    uint32_t     field0C;  // +0x0C
    uint32_t     field10;  // +0x10
    uint8_t      flag14;   // +0x14
    uint8_t      pad15[3]; // +0x15..+0x17
    uint32_t     field18;  // +0x18
};

struct EventXMLDefLayout {
    char          *name;              // +0x00
    ListNodeHeader historyList;       // +0x04..+0x0B
    Int32Vector    soundUids;         // +0x0C..+0x17
    uint16_t       playMode;          // +0x18 (0=random, 1/2=sequential)
    int16_t        noRepeatCount;     // +0x1A
    int16_t        probability;       // +0x1C
    uint16_t       sequentialCursor;  // +0x1E
    float          cooldownSec;       // +0x20
    uint32_t       limitMode;         // +0x24 (1=counter, other=time)
    uint32_t       lastTriggerLo;     // +0x28 (split double for ARM32 4-byte alignment safety)
    uint32_t       lastTriggerHi;     // +0x2C
    int32_t        customParamCount;  // +0x30
    char         **customParams;      // +0x34
};

struct HashTableEntry {
    uint32_t hash;
    int32_t  uid;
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
    HashTableEntry    *eventHashBegin;   // +0x48
    HashTableEntry    *eventHashEnd;     // +0x4C
    HashTableEntry    *eventHashCap;     // +0x50
    HashTableEntry    *soundHashBegin;   // +0x54
    HashTableEntry    *soundHashEnd;     // +0x58
    HashTableEntry    *soundHashCap;     // +0x5C
    char              *lowerCaseBuf;     // +0x60
    int32_t            lowerCaseBufCap;  // +0x64
};

struct DataSourceSettingsLayout {
    uint32_t field00;           // +0x00
    char    *filePath;          // +0x04
    int32_t  dataSourceType;    // +0x08
    uint32_t field0C;           // +0x0C
    uint32_t field10;           // +0x10
    int32_t  soundUid;          // +0x14
    int32_t  groupIndex;        // +0x18
    int32_t  customParamCount;  // +0x1C
    char   **customParams;      // +0x20
};

struct EmitterSettingsLayout {
    uint32_t field00;           // +0x00
    uint32_t field04;           // +0x04
    uint32_t field08;           // +0x08
    uint8_t  flag0C;            // +0x0C
    uint8_t  pad0D[3];          // +0x0D..+0x0F
    uint32_t field10;           // +0x10
    uint32_t field14;           // +0x14
    uint32_t field18;           // +0x18
    uint8_t  flag1C;            // +0x1C
    uint8_t  flag1D;            // +0x1D
    uint8_t  flag1E;            // +0x1E
    uint8_t  pad1F;             // +0x1F
    uint32_t field20;           // +0x20
    uint32_t groupId;           // +0x24
    uint32_t priorityBankId;    // +0x28
    uint32_t field2C;           // +0x2C
    uint8_t  is3D;              // +0x30
    uint8_t  pad31[3];          // +0x31..+0x33
    uint32_t mode3DFlag;        // +0x34
    uint32_t field38;           // +0x38
    uint32_t field3C;           // +0x3C
    uint32_t field40;           // +0x40
    uint32_t pad44[12];         // +0x44..+0x73
    char    *userData;          // +0x74
    uint8_t  flag78;            // +0x78
    uint8_t  pad79[3];          // +0x79..+0x7B
    uint32_t field7C;           // +0x7C
    uint32_t field80;           // +0x80
    uint32_t pad84;             // +0x84
    int32_t  soundUid;          // +0x88
    uint32_t field8C;           // +0x8C
    uint32_t field90;           // +0x90
    uint32_t field94;           // +0x94
    int32_t  customParamCount;  // +0x98
    char   **customParams;      // +0x9C
};

struct BankInfoOutLayout {
    char    *name;              // +0x00
    uint32_t field04;           // +0x04
    uint32_t reserved08[5];     // +0x08..+0x1B
    uint32_t field1C;           // +0x1C
    uint32_t field20;           // +0x20
    uint32_t field24;           // +0x24
    uint8_t  flag28;            // +0x28
    uint8_t  pad29[3];          // +0x29..+0x2B
    uint32_t field2C;           // +0x2C
};

struct GroupInfoOutLayout {
    char    *name;      // +0x00
    uint32_t field04;   // +0x04
    uint32_t field08;   // +0x08
    uint32_t field0C;   // +0x0C
    uint8_t  enabled;   // +0x10
    uint8_t  pad11[3];  // +0x11..+0x13
};

struct EventInfoOutLayout {
    int32_t  eventUid;          // +0x00
    char    *name;              // +0x04
    int32_t *soundUids;         // +0x08
    int32_t  soundUidCount;     // +0x0C
    int32_t  playMode;          // +0x10
    uint16_t noRepeatCount;     // +0x14
    uint16_t probability;       // +0x16
    float    cooldownSec;       // +0x18
    uint32_t limitMode;         // +0x1C
    int32_t  customParamCount;  // +0x20
    char   **customParams;      // +0x24
};

static_assert(sizeof(SoundXMLDefLayout) == 96, "SoundXMLDefLayout size mismatch");
static_assert(offsetof(SoundXMLDefLayout, dataSourceType) == 0x10, "SoundXMLDef::dataSourceType offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, bankIndex) == 0x11, "SoundXMLDef::bankIndex offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, groupIndex) == 0x12, "SoundXMLDef::groupIndex offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, customParams) == 0x5C, "SoundXMLDef::customParams offset mismatch");
static_assert(sizeof(GroupXMLDefLayout) == 80, "GroupXMLDefLayout size mismatch");
static_assert(sizeof(BankXMLDefLayout) == 28, "BankXMLDefLayout size mismatch");
static_assert(sizeof(EventXMLDefLayout) == 56, "EventXMLDefLayout size mismatch");
static_assert(offsetof(EventXMLDefLayout, lastTriggerLo) == 0x28, "EventXMLDef::lastTriggerLo offset mismatch");
static_assert(sizeof(VoxSoundPackXMLInternalDataLayout) == 0x68, "VoxSoundPackXMLInternalDataLayout size mismatch");
static_assert(offsetof(EmitterSettingsLayout, is3D) == 0x30, "EmitterSettings::is3D offset mismatch");
static_assert(offsetof(EmitterSettingsLayout, userData) == 0x74, "EmitterSettings::userData offset mismatch");
static_assert(offsetof(EmitterSettingsLayout, flag78) == 0x78, "EmitterSettings::flag78 offset mismatch");
static_assert(offsetof(EmitterSettingsLayout, soundUid) == 0x88, "EmitterSettings::soundUid offset mismatch");
static_assert(offsetof(EmitterSettingsLayout, customParams) == 0x9C, "EmitterSettings::customParams offset mismatch");
static_assert(sizeof(BankInfoOutLayout) == 48, "BankInfoOutLayout size mismatch");
static_assert(offsetof(BankInfoOutLayout, field1C) == 0x1C, "BankInfoOut::field1C offset mismatch");
static_assert(offsetof(BankInfoOutLayout, field20) == 0x20, "BankInfoOut::field20 offset mismatch");
static_assert(offsetof(BankInfoOutLayout, field24) == 0x24, "BankInfoOut::field24 offset mismatch");
static_assert(offsetof(BankInfoOutLayout, flag28) == 0x28, "BankInfoOut::flag28 offset mismatch");
static_assert(offsetof(BankInfoOutLayout, field2C) == 0x2C, "BankInfoOut::field2C offset mismatch");
static_assert(offsetof(GroupInfoOutLayout, enabled) == 0x10, "GroupInfoOut::enabled offset mismatch");

void *VoxInternalNew(size_t byteCount)
{
    return reinterpret_cast<void *>(VoxAllocInternal(
        byteCount,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181));
}

double ReadEventLastTrigger(const EventXMLDefLayout &ev)
{
    double value = 0.0;
    std::memcpy(&value, &ev.lastTriggerLo, sizeof(double));
    return value;
}

void WriteEventLastTrigger(EventXMLDefLayout &ev, double value)
{
    std::memcpy(&ev.lastTriggerLo, &value, sizeof(double));
}

void AppendInt32ToVector(Int32Vector &vec, int32_t value)
{
    if (vec.end == vec.capacityEnd)
    {
        const size_t oldCount = static_cast<size_t>(vec.end - vec.begin);
        size_t newCap = 1;
        if (oldCount != 0)
            newCap = (oldCount > 0x1FFFFFFFu) ? 0x3FFFFFFFu : (oldCount * 2);

        auto *newBuf = reinterpret_cast<int32_t *>(VoxInternalNew(newCap * sizeof(int32_t)));
        if (oldCount != 0)
            std::memcpy(newBuf, vec.begin, oldCount * sizeof(int32_t));
        if (vec.begin != nullptr)
            VoxFreeInternal(vec.begin);

        vec.begin = newBuf;
        vec.end = newBuf + oldCount;
        vec.capacityEnd = newBuf + newCap;
    }

    *vec.end = value;
    ++vec.end;
}

void ClearInternalDataContents(VoxSoundPackXMLInternalDataLayout *data)
{
    VoxFreeInternal(data->configBuf0C);
    data->configBuf0C = nullptr;
    VoxFreeInternal(data->configBuf10);
    data->configBuf10 = nullptr;
    VoxFreeInternal(data->configBuf14);
    data->configBuf14 = nullptr;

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
    data->soundsEnd = data->soundsBegin;

    for (GroupXMLDefLayout *grp = data->groupsBegin; grp != data->groupsEnd; ++grp)
    {
        g4_std::string::Destroy(&grp->name);
        g4_std::string::Destroy(&grp->field00);
    }
    data->groupsEnd = data->groupsBegin;

    for (BankXMLDefLayout *bank = data->banksBegin; bank != data->banksEnd; ++bank)
        g4_std::string::Destroy(&bank->name);
    data->banksEnd = data->banksBegin;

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
        if (ev->soundUids.begin != nullptr)
            VoxFreeInternal(ev->soundUids.begin);

        ListNodeHeader *node = ev->historyList.next;
        while (node != &ev->historyList)
        {
            ListNodeHeader *nextNode = node->next;
            VoxFreeInternal(node);
            node = nextNode;
        }
    }
    data->eventsEnd = data->eventsBegin;

    data->eventHashEnd = data->eventHashBegin;
    data->soundHashEnd = data->soundHashBegin;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::Construct  (binary VA: 0x1019b20)
// Original: vox::VoxSoundPackXML::VoxSoundPackXML
// ----------------------------------------------------------------------------
vox::VoxSoundPackXML::Self *vox::VoxSoundPackXML::Construct(vox::VoxSoundPackXML::Self *self)
{
    auto *internalData = reinterpret_cast<vox::VoxSoundPackXMLInternalData::Self *>(VoxAllocInternal(
        sizeof(VoxSoundPackXMLInternalDataLayout),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("VoxSoundPackXML")),
        440));
    vox::VoxSoundPackXMLInternalData::Construct(internalData);
    *reinterpret_cast<vox::VoxSoundPackXMLInternalData::Self **>(self) = internalData;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::Destroy  (binary VA: 0x1019b90)
// Original: vox::VoxSoundPackXML::~VoxSoundPackXML
// ----------------------------------------------------------------------------
void vox::VoxSoundPackXML::Destroy(void ***self)
{
    if (*self != nullptr)
    {
        vox::VoxSoundPackXMLInternalData::Destroy(*self);
        VoxFreeInternal(*self);
    }
    *self = nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetConfigInfo  (binary VA: 0x1019be0)
// Original: vox::VoxSoundPackXML::GetConfigInfo
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetConfigInfo(uint32_t **selfPtr, uint32_t *outConfig)
{
    if (*selfPtr == nullptr)
        return 0;

    std::memcpy(outConfig, *selfPtr, 6 * sizeof(uint32_t));
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetBankUid  (binary VA: 0x1019c30)
// Original: vox::VoxSoundPackXML::GetBankUid
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetBankUid(vox::VoxSoundPackXML::Self *self, char *bankName)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr)
        return -1;

    const size_t bankCount = static_cast<size_t>(data->banksEnd - data->banksBegin);
    for (size_t i = 0; i < bankCount; ++i)
    {
        if (g4_std::string::compare(&data->banksBegin[i].name, bankName) == 0)
            return static_cast<int>(i);
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetBankInfo  (binary VA: 0x1019cc0)
// Original: vox::VoxSoundPackXML::GetBankInfo
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetBankInfo(int *selfPtr, unsigned int bankUid, int outInfoAddr)
{
    auto *data = reinterpret_cast<VoxSoundPackXMLInternalDataLayout *>(static_cast<uintptr_t>(static_cast<uint32_t>(*selfPtr)));
    if (data == nullptr)
        return 0;

    const size_t bankCount = static_cast<size_t>(data->banksEnd - data->banksBegin);
    if (bankUid >= bankCount)
        return 0;

    const BankXMLDefLayout &bank = data->banksBegin[bankUid];
    auto *out = reinterpret_cast<BankInfoOutLayout *>(static_cast<uintptr_t>(static_cast<uint32_t>(outInfoAddr)));
    out->name = bank.name.data;
    out->field04 = bank.field0C;
    out->field1C = bank.field08;
    out->field20 = bank.field04;
    out->field24 = bank.field10;
    out->flag28 = bank.flag14;
    out->field2C = bank.field18;
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetBankInfo  (binary VA: 0x1019d60)
// Original: vox::VoxSoundPackXML::GetBankInfo
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetBankInfo(vox::VoxSoundPackXML::Self *self, char *bankName, int outInfoAddr)
{
    if (*reinterpret_cast<void **>(self) == nullptr)
        return 0;

    const unsigned int bankUid = static_cast<unsigned int>(vox::VoxSoundPackXML::GetBankUid(self, bankName));
    return vox::VoxSoundPackXML::GetBankInfo(reinterpret_cast<int *>(self), bankUid, outInfoAddr);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetGroupUid  (binary VA: 0x1019dc0)
// Original: vox::VoxSoundPackXML::GetGroupUid
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetGroupUid(vox::VoxSoundPackXML::Self *self, char *groupName)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr)
        return -1;

    const size_t groupCount = static_cast<size_t>(data->groupsEnd - data->groupsBegin);
    for (size_t i = 0; i < groupCount; ++i)
    {
        if (g4_std::string::compare(&data->groupsBegin[i].name, groupName) == 0)
            return static_cast<int>(i);
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetGroupInfo  (binary VA: 0x1019e60)
// Original: vox::VoxSoundPackXML::GetGroupInfo
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetGroupInfo(int *selfPtr, unsigned int groupUid, int outInfoAddr)
{
    auto *data = reinterpret_cast<VoxSoundPackXMLInternalDataLayout *>(static_cast<uintptr_t>(static_cast<uint32_t>(*selfPtr)));
    if (data == nullptr)
        return 0;

    const size_t groupCount = static_cast<size_t>(data->groupsEnd - data->groupsBegin);
    if (groupUid >= groupCount)
        return 0;

    const GroupXMLDefLayout &group = data->groupsBegin[groupUid];
    auto *out = reinterpret_cast<GroupInfoOutLayout *>(static_cast<uintptr_t>(static_cast<uint32_t>(outInfoAddr)));
    out->name = group.name.data;
    out->field04 = group.field0C;
    out->field08 = group.field10;
    out->enabled = group.flag14;
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetGroupInfo  (binary VA: 0x1019ee0)
// Original: vox::VoxSoundPackXML::GetGroupInfo
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetGroupInfo(vox::VoxSoundPackXML::Self *self, char *groupName, int outInfoAddr)
{
    if (*reinterpret_cast<void **>(self) == nullptr)
        return 0;

    const unsigned int groupUid = static_cast<unsigned int>(vox::VoxSoundPackXML::GetGroupUid(self, groupName));
    return vox::VoxSoundPackXML::GetGroupInfo(reinterpret_cast<int *>(self), groupUid, outInfoAddr);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetSoundUid  (binary VA: 0x1019f40)
// Original: vox::VoxSoundPackXML::GetSoundUid
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetSoundUid(vox::VoxSoundPackXMLInternalData::Self **self, char *soundName)
{
    if (*self == nullptr)
        return -1;
    return vox::VoxSoundPackXMLInternalData::GetUid(*self, soundName, 1);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetSoundLabel  (binary VA: 0x1019f80)
// Original: vox::VoxSoundPackXML::GetSoundLabel
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetSoundLabel(vox::VoxSoundPackXML::Self *self, int soundUid, const char **outLabel)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr || soundUid < 0)
        return 0;

    const int soundCount = static_cast<int>(data->soundsEnd - data->soundsBegin);
    if (soundUid >= soundCount)
        return 0;

    *outLabel = data->soundsBegin[soundUid].label;
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetDataSourceInfo  (binary VA: 0x1019fd0)
// Original: vox::VoxSoundPackXML::GetDataSourceInfo
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetDataSourceInfo(
    vox::VoxSoundPackXML::Self *self,
    int soundUid,
    vox::data_source::CreationSettings::Self *outSettings)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr || soundUid < 0)
        return 0;

    const int soundCount = static_cast<int>(data->soundsEnd - data->soundsBegin);
    if (soundUid >= soundCount)
        return 0;

    const SoundXMLDefLayout &sound = data->soundsBegin[soundUid];
    auto *out = reinterpret_cast<DataSourceSettingsLayout *>(outSettings);

    out->field00 = 1;
    out->filePath = sound.filePath;
    // Preserve -fsigned-char sign-extension (x86 movsx) of dataSourceType and groupIndex.
    out->dataSourceType = static_cast<int32_t>(sound.dataSourceType);
    out->field0C = 0;
    out->field10 = sound.field0C;
    out->soundUid = soundUid;
    out->groupIndex = static_cast<int32_t>(sound.groupIndex);
    out->customParamCount = sound.customParamCount;
    out->customParams = sound.customParams;
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetDataSourceInfo  (binary VA: 0x101a0a0)
// Original: vox::VoxSoundPackXML::GetDataSourceInfo
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetDataSourceInfo(
    vox::VoxSoundPackXMLInternalData::Self **self,
    char *soundName,
    vox::data_source::CreationSettings::Self *outSettings)
{
    if (*self == nullptr)
        return 0;

    const int soundUid = vox::VoxSoundPackXML::GetSoundUid(self, soundName);
    return vox::VoxSoundPackXML::GetDataSourceInfo(
        reinterpret_cast<vox::VoxSoundPackXML::Self *>(self),
        soundUid,
        outSettings);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEmitterInfo  (binary VA: 0x101a100)
// Original: vox::VoxSoundPackXML::GetEmitterInfo
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEmitterInfo(
    vox::VoxSoundPackXML::Self *self,
    int soundUid,
    vox::emitter::CreationSettings::Self *outSettings)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr || soundUid < 0)
        return 0;

    const int soundCount = static_cast<int>(data->soundsEnd - data->soundsBegin);
    if (soundUid >= soundCount)
        return 0;

    const SoundXMLDefLayout &sound = data->soundsBegin[soundUid];
    auto *out = reinterpret_cast<EmitterSettingsLayout *>(outSettings);

    out->field00 = sound.field28;
    out->field08 = sound.field30;
    out->field04 = sound.field2C;
    out->flag0C = sound.flag34;
    out->field10 = sound.field38;
    out->field18 = sound.field40;
    out->field14 = sound.field3C;
    out->flag1C = sound.flag44;
    out->flag1D = sound.flag13;

    vox::VoxEngine::Self *engine = vox::VoxEngine::GetVoxEngine();
    // Preserve -fsigned-char sign-extension (x86 movsx) on groupIndex and bankIndex.
    const int groupIdx = static_cast<int>(sound.groupIndex);
    const int bankIdx = static_cast<int>(sound.bankIndex);
    out->groupId = static_cast<uint32_t>(vox::VoxEngine::GetGroupId(engine, data->groupsBegin[groupIdx].name.data));
    out->priorityBankId = static_cast<uint32_t>(
        vox::VoxEngine::GetPriorityBankIdFromName(engine, data->banksBegin[bankIdx].name.data));

    out->field2C = sound.field00;
    out->is3D = (sound.is3DMode != 0) ? 1 : 0;
    out->field3C = sound.field1C;
    out->field38 = sound.field20;
    out->field40 = sound.field24;
    out->userData = sound.userData;
    out->mode3DFlag = (sound.is3DMode != 1) ? 1u : 0u;
    out->flag78 = sound.flag45;
    out->field7C = sound.field48;
    out->field80 = sound.field4C;
    out->flag1E = sound.flag50;
    out->field20 = sound.field54;
    out->soundUid = soundUid;
    out->field8C = 0;
    out->field90 = 0;
    out->field94 = 0;
    out->customParamCount = sound.customParamCount;
    out->customParams = sound.customParams;
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEmitterInfo  (binary VA: 0x101a330)
// Original: vox::VoxSoundPackXML::GetEmitterInfo
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEmitterInfo(
    vox::VoxSoundPackXMLInternalData::Self **self,
    char *soundName,
    vox::emitter::CreationSettings::Self *outSettings)
{
    if (*self == nullptr)
        return 0;

    const int soundUid = vox::VoxSoundPackXML::GetSoundUid(self, soundName);
    return vox::VoxSoundPackXML::GetEmitterInfo(
        reinterpret_cast<vox::VoxSoundPackXML::Self *>(self),
        soundUid,
        outSettings);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetSoundCustomParam  (binary VA: 0x101a390)
// Original: vox::VoxSoundPackXML::GetSoundCustomParam
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetSoundCustomParam(vox::VoxSoundPackXML::Self *self, int soundUid, int paramIndex, const char **outValue)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr || soundUid < 0)
        return 0;

    const int soundCount = static_cast<int>(data->soundsEnd - data->soundsBegin);
    if (soundUid >= soundCount)
        return 0;

    const SoundXMLDefLayout &sound = data->soundsBegin[soundUid];
    if (sound.customParamCount > paramIndex)
    {
        *outValue = sound.customParams[paramIndex];
        return 1;
    }

    *outValue = nullptr;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetSoundCustomParam  (binary VA: 0x101a420)
// Original: vox::VoxSoundPackXML::GetSoundCustomParam
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetSoundCustomParam(
    vox::VoxSoundPackXMLInternalData::Self **self,
    char *soundName,
    int paramIndex,
    char **outValue)
{
    if (*self == nullptr)
        return 0;

    const int soundUid = vox::VoxSoundPackXML::GetSoundUid(self, soundName);
    return vox::VoxSoundPackXML::GetSoundCustomParam(
        reinterpret_cast<vox::VoxSoundPackXML::Self *>(self),
        soundUid,
        paramIndex,
        const_cast<const char **>(outValue));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEventUid  (binary VA: 0x101a480)
// Original: vox::VoxSoundPackXML::GetEventUid
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEventUid(vox::VoxSoundPackXMLInternalData::Self **self, char *eventName)
{
    if (*self == nullptr)
        return -1;
    return vox::VoxSoundPackXMLInternalData::GetUid(*self, eventName, 0);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEventInfo  (binary VA: 0x101a4c0)
// Original: vox::VoxSoundPackXML::GetEventInfo
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEventInfo(int selfAddr, int eventUid, int outInfoAddr)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(static_cast<uintptr_t>(static_cast<uint32_t>(selfAddr)));
    if (data == nullptr || eventUid < 0)
        return 0;

    const int eventCount = static_cast<int>(data->eventsEnd - data->eventsBegin);
    if (eventUid >= eventCount)
        return 0;

    const EventXMLDefLayout &ev = data->eventsBegin[eventUid];
    auto *out = reinterpret_cast<EventInfoOutLayout *>(static_cast<uintptr_t>(static_cast<uint32_t>(outInfoAddr)));
    const int32_t soundCount = static_cast<int32_t>(ev.soundUids.end - ev.soundUids.begin);

    out->eventUid = eventUid;
    out->name = ev.name;
    out->soundUids = (soundCount != 0) ? ev.soundUids.begin : nullptr;
    out->soundUidCount = soundCount;
    out->playMode = static_cast<int32_t>(static_cast<int16_t>(ev.playMode));
    out->noRepeatCount = static_cast<uint16_t>(ev.noRepeatCount);
    out->probability = static_cast<uint16_t>(ev.probability);
    out->cooldownSec = ev.cooldownSec;
    out->limitMode = ev.limitMode;
    out->customParamCount = ev.customParamCount;
    out->customParams = ev.customParams;
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEventInfo  (binary VA: 0x101a5c0)
// Original: vox::VoxSoundPackXML::GetEventInfo
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEventInfo(vox::VoxSoundPackXMLInternalData::Self **self, char *eventName, int outInfoAddr)
{
    if (*self == nullptr)
        return 0;

    const int eventUid = vox::VoxSoundPackXML::GetEventUid(self, eventName);
    return vox::VoxSoundPackXML::GetEventInfo(static_cast<int>(reinterpret_cast<uintptr_t>(self)), eventUid, outInfoAddr);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEventSoundUid  (binary VA: 0x101a620)
// Original: vox::VoxSoundPackXML::GetEventSoundUid
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEventSoundUid(vox::VoxSoundPackXML::Self *self, int eventUid, int *outSoundUid)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr || eventUid < 0)
        return 0;

    const int eventCount = static_cast<int>(data->eventsEnd - data->eventsBegin);
    if (eventUid >= eventCount)
        return 0;

    EventXMLDefLayout &ev = data->eventsBegin[eventUid];
    const int soundCount = static_cast<int>(ev.soundUids.end - ev.soundUids.begin);
    if (soundCount <= 0)
        return 0;

    if (ev.limitMode == 1)
    {
        double counter = ReadEventLastTrigger(ev);
        if (counter < 0.0)
            counter = 0.0;
        counter -= 1.0;

        const double maxInterval = static_cast<double>(ev.cooldownSec);
        if (counter > maxInterval)
            counter = maxInterval;

        WriteEventLastTrigger(ev, counter);
        if (counter >= 0.0)
        {
            *outSoundUid = -1;
            return 1;
        }
        WriteEventLastTrigger(ev, static_cast<double>(ev.cooldownSec) + counter);
    }
    else
    {
        const double now = static_cast<double>(GetTime());
        float elapsed = static_cast<float>(now - ReadEventLastTrigger(ev));
        if (elapsed < 0.0f)
        {
            WriteEventLastTrigger(ev, now);
            elapsed = 0.0f;
        }
        if (elapsed < ev.cooldownSec)
        {
            *outSoundUid = -1;
            return 1;
        }
        WriteEventLastTrigger(ev, now);
    }

    if ((static_cast<int>(lrand48()) % 100) >= ev.probability)
    {
        *outSoundUid = -1;
        return 1;
    }

    if (ev.playMode == 0)
    {
        // Random selection without immediate repeats: move picked UID into historyList.
        const int availableCount = static_cast<int>(ev.soundUids.end - ev.soundUids.begin);
        const int pickIdx = static_cast<int>(lrand48()) % availableCount;
        const int32_t pickedUid = ev.soundUids.begin[pickIdx];
        *outSoundUid = pickedUid;

        auto *histNode = reinterpret_cast<Int32ListNode *>(VoxInternalNew(sizeof(Int32ListNode)));
        if (histNode != nullptr)
            histNode->value = pickedUid;
        sub_1901920(static_cast<int>(reinterpret_cast<uintptr_t>(histNode)), &ev.historyList);

        ev.soundUids.begin[pickIdx] = ev.soundUids.begin[availableCount - 1];
        --ev.soundUids.end;

        int historyCount = 0;
        for (ListNodeHeader *node = ev.historyList.next; node != &ev.historyList; node = node->next)
            ++historyCount;

        if (ev.noRepeatCount < historyCount || ev.soundUids.begin == ev.soundUids.end)
        {
            auto *oldestNode = reinterpret_cast<Int32ListNode *>(ev.historyList.next);
            AppendInt32ToVector(ev.soundUids, oldestNode->value);
            sub_1901940(oldestNode);
            VoxFreeInternal(oldestNode);
        }
        return 1;
    }

    if (ev.playMode <= 2u)
    {
        if (static_cast<int>(static_cast<int16_t>(ev.sequentialCursor)) >= soundCount)
            ev.sequentialCursor = 0;
        const int index = static_cast<int>(static_cast<int16_t>(ev.sequentialCursor));
        ev.sequentialCursor = static_cast<uint16_t>(index + 1);
        *outSoundUid = ev.soundUids.begin[index];
        return 1;
    }

    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEventSoundUid  (binary VA: 0x101aaf0)
// Original: vox::VoxSoundPackXML::GetEventSoundUid
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEventSoundUid(vox::VoxSoundPackXMLInternalData::Self **self, char *eventName, int *outSoundUid)
{
    if (*self == nullptr)
        return 0;

    const int eventUid = vox::VoxSoundPackXML::GetEventUid(self, eventName);
    return vox::VoxSoundPackXML::GetEventSoundUid(
        reinterpret_cast<vox::VoxSoundPackXML::Self *>(self),
        eventUid,
        outSoundUid);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEmitterInfoFromSoundOrEvent  (binary VA: 0x101ab50)
// Original: vox::VoxSoundPackXML::GetEmitterInfoFromSoundOrEvent
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEmitterInfoFromSoundOrEvent(
    vox::VoxSoundPackXMLInternalData::Self **self,
    char *name,
    vox::emitter::CreationSettings::Self *outSettings)
{
    if (*self == nullptr)
        return 0;

    if (static_cast<uint8_t>(vox::VoxSoundPackXML::GetEmitterInfo(self, name, outSettings)) != 0)
        return 1;

    int eventSoundUid = 0;
    if (static_cast<uint8_t>(vox::VoxSoundPackXML::GetEventSoundUid(self, name, &eventSoundUid)) != 0)
    {
        return vox::VoxSoundPackXML::GetEmitterInfo(
            reinterpret_cast<vox::VoxSoundPackXML::Self *>(self),
            eventSoundUid,
            outSettings);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::ResetEvent  (binary VA: 0x101abf0)
// Original: vox::VoxSoundPackXML::ResetEvent
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::ResetEvent(vox::VoxSoundPackXML::Self *self, int eventUid)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr || eventUid < 0)
        return 0;

    const int eventCount = static_cast<int>(data->eventsEnd - data->eventsBegin);
    if (eventUid >= eventCount)
        return 0;

    EventXMLDefLayout &ev = data->eventsBegin[eventUid];
    const int soundCount = static_cast<int>(ev.soundUids.end - ev.soundUids.begin);
    if (ev.playMode == 2)
        ev.sequentialCursor = static_cast<uint16_t>(static_cast<int>(lrand48()) % soundCount);
    else
        ev.sequentialCursor = static_cast<uint16_t>(soundCount);

    while (ev.historyList.next != &ev.historyList)
    {
        auto *frontNode = reinterpret_cast<Int32ListNode *>(ev.historyList.next);
        AppendInt32ToVector(ev.soundUids, frontNode->value);
        sub_1901940(frontNode);
        VoxFreeInternal(frontNode);
    }

    WriteEventLastTrigger(ev, kResetEventTimestamp);
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::ResetEvent  (binary VA: 0x101aeb0)
// Original: vox::VoxSoundPackXML::ResetEvent
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::ResetEvent(vox::VoxSoundPackXMLInternalData::Self **self, char *eventName)
{
    if (*self == nullptr)
        return 0;

    const int eventUid = vox::VoxSoundPackXML::GetEventUid(self, eventName);
    return vox::VoxSoundPackXML::ResetEvent(reinterpret_cast<vox::VoxSoundPackXML::Self *>(self), eventUid);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEventSize  (binary VA: 0x101af00)
// Original: vox::VoxSoundPackXML::GetEventSize
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEventSize(vox::VoxSoundPackXML::Self *self, int eventUid)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr || eventUid < 0)
        return -1;

    const int eventCount = static_cast<int>(data->eventsEnd - data->eventsBegin);
    if (eventUid >= eventCount)
        return -1;

    const EventXMLDefLayout &ev = data->eventsBegin[eventUid];
    return static_cast<int>(ev.soundUids.end - ev.soundUids.begin);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEventSize  (binary VA: 0x101af40)
// Original: vox::VoxSoundPackXML::GetEventSize
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEventSize(vox::VoxSoundPackXMLInternalData::Self **self, char *eventName)
{
    if (*self == nullptr)
        return -1;

    const int eventUid = vox::VoxSoundPackXML::GetEventUid(self, eventName);
    return vox::VoxSoundPackXML::GetEventSize(reinterpret_cast<vox::VoxSoundPackXML::Self *>(self), eventUid);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEventCustomParam  (binary VA: 0x101afa0)
// Original: vox::VoxSoundPackXML::GetEventCustomParam
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEventCustomParam(vox::VoxSoundPackXML::Self *self, int eventUid, int paramIndex, const char **outValue)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr || eventUid < 0)
        return 0;

    const int eventCount = static_cast<int>(data->eventsEnd - data->eventsBegin);
    if (eventUid >= eventCount)
        return 0;

    const EventXMLDefLayout &ev = data->eventsBegin[eventUid];
    if (ev.customParamCount > paramIndex)
    {
        *outValue = ev.customParams[paramIndex];
        return 1;
    }

    *outValue = nullptr;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEventCustomParam  (binary VA: 0x101b030)
// Original: vox::VoxSoundPackXML::GetEventCustomParam
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEventCustomParam(
    vox::VoxSoundPackXMLInternalData::Self **self,
    char *eventName,
    int paramIndex,
    char **outValue)
{
    if (*self == nullptr)
        return 0;

    const int eventUid = vox::VoxSoundPackXML::GetEventUid(self, eventName);
    return vox::VoxSoundPackXML::GetEventCustomParam(
        reinterpret_cast<vox::VoxSoundPackXML::Self *>(self),
        eventUid,
        paramIndex,
        const_cast<const char **>(outValue));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::AutoSetupGroups  (binary VA: 0x101b090)
// Original: vox::VoxSoundPackXML::AutoSetupGroups
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::AutoSetupGroups(vox::VoxSoundPackXML::Self *self)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr)
        return 0;

    vox::VoxEngine::Self *engine = vox::VoxEngine::GetVoxEngine();
    const size_t groupCount = static_cast<size_t>(data->groupsEnd - data->groupsBegin);
    for (size_t i = 0; i < groupCount; ++i)
    {
        struct {
            uint32_t name;
            uint32_t field04;
            float    volume;
            float    pitch;
            uint8_t  enabled;
        } groupSettings{0, 0, 1.0f, 1.0f, 1};

        vox::VoxSoundPackXML::GetGroupInfo(
            reinterpret_cast<int *>(self),
            static_cast<unsigned int>(i),
            static_cast<int>(reinterpret_cast<uintptr_t>(&groupSettings)));

        if (i == 0)
        {
            vox::VoxEngine::ReconfigureGroup(
                static_cast<int>(reinterpret_cast<uintptr_t>(engine)),
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>(&groupSettings)));
        }
        else if (vox::VoxEngine::AddGroup(
                     static_cast<int>(reinterpret_cast<uintptr_t>(engine)),
                     static_cast<int>(reinterpret_cast<uintptr_t>(&groupSettings))) == -1)
        {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::AutoSetupBanks  (binary VA: 0x101b190)
// Original: vox::VoxSoundPackXML::AutoSetupBanks
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::AutoSetupBanks(vox::VoxSoundPackXML::Self *self)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr)
        return 0;

    vox::VoxEngine::Self *engine = vox::VoxEngine::GetVoxEngine();
    const size_t bankCount = static_cast<size_t>(data->banksEnd - data->banksBegin);
    for (size_t i = 0; i < bankCount; ++i)
    {
        alignas(4) uint32_t bankSettings[12]{};
        bankSettings[0] = 0;
        bankSettings[1] = 0x80000001u; // -2147483647
        bankSettings[2] = 4;
        std::memset(&bankSettings[3], 0xFF, 20);
        bankSettings[8] = 4;
        bankSettings[9] = 0;
        bankSettings[10] = 0;
        bankSettings[11] = 0;

        vox::VoxSoundPackXML::GetBankInfo(
            reinterpret_cast<int *>(self),
            static_cast<unsigned int>(i),
            static_cast<int>(reinterpret_cast<uintptr_t>(bankSettings)));

        if (i == 0)
        {
            vox::VoxEngine::ReconfigurePriorityBank(
                static_cast<int>(reinterpret_cast<uintptr_t>(engine)),
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>(bankSettings)));
        }
        else if (vox::VoxEngine::AddPriorityBank(
                     static_cast<int>(reinterpret_cast<uintptr_t>(engine)),
                     static_cast<int>(reinterpret_cast<uintptr_t>(bankSettings))) == -1)
        {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetSoundCount  (binary VA: 0x101b2d0)
// Original: vox::VoxSoundPackXML::GetSoundCount
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetSoundCount(vox::VoxSoundPackXML::Self *self)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr)
        return 0;
    return static_cast<int>(data->soundsEnd - data->soundsBegin);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetBankCount  (binary VA: 0x101b2f0)
// Original: vox::VoxSoundPackXML::GetBankCount
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetBankCount(vox::VoxSoundPackXML::Self *self)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr)
        return 0;
    return static_cast<int>(data->banksEnd - data->banksBegin);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetGroupCount  (binary VA: 0x101b310)
// Original: vox::VoxSoundPackXML::GetGroupCount
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetGroupCount(vox::VoxSoundPackXML::Self *self)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr)
        return 0;
    return static_cast<int>(data->groupsEnd - data->groupsBegin);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::GetEventCount  (binary VA: 0x101b330)
// Original: vox::VoxSoundPackXML::GetEventCount
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::GetEventCount(vox::VoxSoundPackXML::Self *self)
{
    auto *data = *reinterpret_cast<VoxSoundPackXMLInternalDataLayout **>(self);
    if (data == nullptr)
        return 0;
    return static_cast<int>(data->eventsEnd - data->eventsBegin);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::LoadXML  (binary VA: 0x1020650)
// Original: vox::VoxSoundPackXML::LoadXML
// ----------------------------------------------------------------------------
int vox::VoxSoundPackXML::LoadXML(vox::VoxSoundPackXMLInternalData::Self **self, const char *xmlPath)
{
    auto *data = reinterpret_cast<VoxSoundPackXMLInternalDataLayout *>(*self);
    if (data == nullptr)
        return 0;

    ClearInternalDataContents(data);

    auto *fs = reinterpret_cast<void *>(vox::FileSystemInterface::GetInstance());
    if (fs == nullptr)
        return 0;

    void *file = G4_VCALL<void *>(fs, kVtableFsOpenFile, xmlPath, kFileModeReadBinary);
    if (file == nullptr)
        return 0;

    G4_VCALL<void>(file, kVtableFileSeek, 0, kSeekEnd);
    const int fileSize = G4_VCALL<int>(file, kVtableFileTell);
    G4_VCALL<void>(file, kVtableFileSeek, 0, kSeekSet);

    auto *buffer = reinterpret_cast<char *>(VoxAllocInternal(
        static_cast<size_t>(fileSize) + 1u,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("LoadXML")),
        483));
    if (buffer == nullptr)
    {
        G4_VCALL<void>(fs, kVtableFsCloseFile, file);
        return 0;
    }

    buffer[fileSize] = '\0';
    const int readCount = G4_VCALL<int>(file, kVtableFileRead, buffer, fileSize, 1);
    G4_VCALL<void>(fs, kVtableFsCloseFile, file);

    int loaded = 0;
    if (readCount == 1)
        loaded = vox::LoadXML_Tiny(reinterpret_cast<vox::Self *>(buffer), *self);

    VoxFreeInternal(buffer);
    return loaded;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxSoundPackXML::Construct  (binary VA: 0x1020a20)
// Original: vox::VoxSoundPackXML::VoxSoundPackXML
// ----------------------------------------------------------------------------
vox::VoxSoundPackXML::Self *vox::VoxSoundPackXML::Construct(vox::VoxSoundPackXMLInternalData::Self **self, char *xmlPath)
{
    auto *internalData = reinterpret_cast<vox::VoxSoundPackXMLInternalData::Self *>(VoxAllocInternal(
        sizeof(VoxSoundPackXMLInternalDataLayout),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("VoxSoundPackXML")),
        445));
    vox::VoxSoundPackXMLInternalData::Construct(internalData);
    *self = internalData;
    return reinterpret_cast<vox::VoxSoundPackXML::Self *>(
        static_cast<uintptr_t>(vox::VoxSoundPackXML::LoadXML(self, xmlPath)));
}
