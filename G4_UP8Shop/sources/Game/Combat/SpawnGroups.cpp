// Weighted spawn group registry and XML table loader for NPC/vehicle spawning
// (original TU16 SpawnGroupManager / SpawnGroup / SpawnGroupEntry slice).

#include "Core/Utils/DecompTypes.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>

namespace {

constexpr uint32_t kSpawnTagHashSeed       = 0x50F5740u;
constexpr size_t   kMaxIntVectorElements   = 0x3FFFFFFFu; // UINT32_MAX / 4
constexpr size_t   kMaxEntryVectorElements = 0x06666666u; // UINT32_MAX / 40
constexpr size_t   kMaxGroupVectorElements = 0x0CCCCCCCu; // UINT32_MAX / 20

// ----------------------------------------------------------------------------
// Binary-layout structs (verified against v1.8.2f x86 libGangstar4.so)
// ----------------------------------------------------------------------------

// 12-byte resolved object template descriptor produced by sub_AB7AC0 (0xab7ac0)
// and embedded at SpawnGroupEntry + 0x04 (matching &unk_20D6F9C fallback).
struct SpawnObjectRef {
    uint32_t        m_pad00;        // +0x00 (unwritten by sub_AB7AC0)
    int32_t         m_objectId;     // +0x04 (resolved registry ID / handle)
    G4CowStringSlot m_templateName; // +0x08 (4-byte GNU COW std::string)
};

static_assert(sizeof(SpawnObjectRef) == 0x0c, "SpawnObjectRef size mismatch");
static_assert(alignof(SpawnObjectRef) == 4, "SpawnObjectRef align mismatch");
static_assert(offsetof(SpawnObjectRef, m_pad00) == 0x00, "SpawnObjectRef::m_pad00");
static_assert(offsetof(SpawnObjectRef, m_objectId) == 0x04, "SpawnObjectRef::m_objectId");
static_assert(offsetof(SpawnObjectRef, m_templateName) == 0x08, "SpawnObjectRef::m_templateName");

// Single weighted spawn entry inside a SpawnGroup (sizeof == 0x28 = 40 B).
struct SpawnGroupEntry {
    int32_t         m_weight;       // +0x00
    uint32_t        m_pad04;        // +0x04 (SelectWeightedEntry returns &m_pad04)
    int32_t         m_objectId;     // +0x08 (SpawnObjectRef::m_objectId)
    G4CowStringSlot m_templateName; // +0x0c (SpawnObjectRef::m_templateName)
    G4VectorRaw     m_tagHashes;    // +0x10..+0x1b (vector<int32_t>)
    G4VectorRaw     m_tagWeights;   // +0x1c..+0x27 (vector<int32_t>)
};

static_assert(sizeof(SpawnGroupEntry) == 0x28, "SpawnGroupEntry size mismatch");
static_assert(alignof(SpawnGroupEntry) == 4, "SpawnGroupEntry align mismatch");
static_assert(offsetof(SpawnGroupEntry, m_weight) == 0x00, "SpawnGroupEntry::m_weight");
static_assert(offsetof(SpawnGroupEntry, m_pad04) == 0x04, "SpawnGroupEntry::m_pad04");
static_assert(offsetof(SpawnGroupEntry, m_objectId) == 0x08, "SpawnGroupEntry::m_objectId");
static_assert(offsetof(SpawnGroupEntry, m_templateName) == 0x0c, "SpawnGroupEntry::m_templateName");
static_assert(offsetof(SpawnGroupEntry, m_tagHashes) == 0x10, "SpawnGroupEntry::m_tagHashes");
static_assert(offsetof(SpawnGroupEntry, m_tagWeights) == 0x1c, "SpawnGroupEntry::m_tagWeights");

// Named spawn group containing weighted entries (sizeof == 0x14 = 20 B).
struct SpawnGroup {
    int32_t         m_totalWeight;  // +0x00 (sum of all m_entries[i].m_weight)
    G4CowStringSlot m_name;         // +0x04 (e.g. "SpawnGroup_FPP")
    G4VectorRaw     m_entries;      // +0x08..+0x13 (vector<SpawnGroupEntry>, stride 40 B)
};

static_assert(sizeof(SpawnGroup) == 0x14, "SpawnGroup size mismatch");
static_assert(alignof(SpawnGroup) == 4, "SpawnGroup align mismatch");
static_assert(offsetof(SpawnGroup, m_totalWeight) == 0x00, "SpawnGroup::m_totalWeight");
static_assert(offsetof(SpawnGroup, m_name) == 0x04, "SpawnGroup::m_name");
static_assert(offsetof(SpawnGroup, m_entries) == 0x08, "SpawnGroup::m_entries");

// DataManager XML row layout for xmldata::SpawnEntry (sizeof == 0x20 = 32 B;
// verified against SpawnEntry::Init 0xa22d00, Load 0xa27ea0, and x86 0x940d80).
struct SpawnGroupXmlRow {
    void              *m_vtable;         // +0x00 (xmldata::base_struct vptr)
    uint8_t            m_isLoaded;       // +0x04 (xmldata::base_struct loaded flag)
    uint8_t            m_pad05[3];       // +0x05..+0x07
    int32_t            m_weight;         // +0x08 (default 20)
    const char        *m_objectName;     // +0x0c (null-terminated template name)
    const char *const *m_tags;           // +0x10 (array of tag C-strings)
    int32_t            m_tagCount;       // +0x14 (number of tag strings)
    const int32_t     *m_tagWeights;     // +0x18 (array of per-tag weights)
    int32_t            m_tagWeightCount; // +0x1c (number of tag weights)
};

static_assert(sizeof(SpawnGroupXmlRow) == 0x20, "SpawnGroupXmlRow size mismatch");
static_assert(alignof(SpawnGroupXmlRow) == 4, "SpawnGroupXmlRow align mismatch");
static_assert(offsetof(SpawnGroupXmlRow, m_weight) == 0x08, "SpawnGroupXmlRow::m_weight");
static_assert(offsetof(SpawnGroupXmlRow, m_objectName) == 0x0c, "SpawnGroupXmlRow::m_objectName");
static_assert(offsetof(SpawnGroupXmlRow, m_tags) == 0x10, "SpawnGroupXmlRow::m_tags");
static_assert(offsetof(SpawnGroupXmlRow, m_tagCount) == 0x14, "SpawnGroupXmlRow::m_tagCount");
static_assert(offsetof(SpawnGroupXmlRow, m_tagWeights) == 0x18, "SpawnGroupXmlRow::m_tagWeights");
static_assert(offsetof(SpawnGroupXmlRow, m_tagWeightCount) == 0x1c, "SpawnGroupXmlRow::m_tagWeightCount");

// Descriptor pairing a spawn group name with its DataManager XML (tablePtr, count) globals.
struct SpawnGroupTableDesc {
    const char     *name;
    const uint32_t *tablePtrGlobal;
    const uint32_t *countGlobal;
};

// All 129 SpawnGroup_* tables loaded in exact v1.8.2f x86 0x940d80 order.
const SpawnGroupTableDesc kSpawnGroupTables[] = {
    { "SpawnGroup_FPP",                        &dword_20D8D30, &dword_20D8D40 }, // 1
    { "SpawnGroup_Bank_Public",                &dword_20D8D10, &dword_20D8D20 }, // 2
    { "SpawnGroup_Bank_Office",                &dword_20D8CF0, &dword_20D8D00 }, // 3
    { "SpawnGroup_Cop_Drivers_Beige",          &dword_20D8F50, &dword_20D8F60 }, // 4
    { "SpawnGroup_Cop_Drivers",                &dword_20D8F30, &dword_20D8F40 }, // 5
    { "SpawnGroup_Military_Drivers",           &dword_20D8F10, &dword_20D8F20 }, // 6
    { "SpawnGroup_CopPilot",                   &dword_20D8EF0, &dword_20D8F00 }, // 7
    { "SpawnGroup_MilitaryPilots",             &dword_20D8ED0, &dword_20D8EE0 }, // 8
    { "SpawnGroup_Bike_NPC_Drivers",           &dword_20D8EB0, &dword_20D8EC0 }, // 9
    { "SpawnGroup_Bike_Drivers",               &dword_20D8E90, &dword_20D8EA0 }, // 10
    { "SpawnGroup_Goon_Drivers",               &dword_20D8E30, &dword_20D8E40 }, // 11
    { "SpawnGroup_Thugs_Drivers",              &dword_20D8E70, &dword_20D8E80 }, // 12
    { "SpawnGroup_Latino_Drivers",             &dword_20D8E10, &dword_20D8E20 }, // 13
    { "SpawnGroup_Generic_Drivers",            &dword_20D8DF0, &dword_20D8E00 }, // 14
    { "SpawnGroup_HighValue_Drivers",          &dword_20D8DD0, &dword_20D8DE0 }, // 15
    { "SpawnGroup_HighValue_Drivers_Suitcase", &dword_20D8DB0, &dword_20D8DC0 }, // 16
    { "SpawnGroup_HighValue_Drivers_Clothing", &dword_20D8D90, &dword_20D8DA0 }, // 17
    { "SpawnGroup_HighValue_Drivers_Weapon",   &dword_20D8D70, &dword_20D8D80 }, // 18
    { "SpawnGroup_HighValue_Drivers_Vehicle",  &dword_20D8D50, &dword_20D8D60 }, // 19
    { "SpawnGroup_Casino",                     &dword_20D8CD0, &dword_20D8CE0 }, // 20
    { "SpawnGroup_NightClub",                  &dword_20D8C70, &dword_20D8C80 }, // 21
    { "SpawnGroup_NightClubDancer",            &dword_20D8C50, &dword_20D8C60 }, // 22
    { "SpawnGroup_StripClub",                  &dword_20D8C30, &dword_20D8C40 }, // 23
    { "SpawnGroup_StripClubBar",               &dword_20D8C10, &dword_20D8C20 }, // 24
    { "SpawnGroup_StripClub_VIP",              &dword_20D8BF0, &dword_20D8C00 }, // 25
    { "SpawnGroup_Diner",                      &dword_20D8C90, &dword_20D8CA0 }, // 26
    { "SpawnGroup_Swimmers",                   &dword_20D8A10, &dword_20D8A20 }, // 27
    { "SpawnGroup_Airport",                    &dword_20D8B50, &dword_20D8B60 }, // 28
    { "SpawnGroup_ArmyBase",                   &dword_20D8A90, &dword_20D8AA0 }, // 29
    { "SpawnGroup_Downtown",                   &dword_20D8B30, &dword_20D8B40 }, // 30
    { "SpawnGroup_Downtown_Fremont",           &dword_20D8B10, &dword_20D8B20 }, // 31
    { "SpawnGroup_Construction",               &dword_20D8AF0, &dword_20D8B00 }, // 32
    { "SpawnGroup_Government",                 &dword_20D8B90, &dword_20D8BA0 }, // 33
    { "SpawnGroup_Industrial",                 &dword_20D8AB0, &dword_20D8AC0 }, // 34
    { "SpawnGroup_Mine",                       &dword_20D8A30, &dword_20D8A40 }, // 35
    { "SpawnGroup_PoorResidential",            &dword_20D8AD0, &dword_20D8AE0 }, // 36
    { "SpawnGroup_RichResidential",            &dword_20D8B70, &dword_20D8B80 }, // 37
    { "SpawnGroup_Strip",                      &dword_20D8BD0, &dword_20D8BE0 }, // 38
    { "SpawnGroup_Trailer",                    &dword_20D8A70, &dword_20D8A80 }, // 39
    { "SpawnGroup_UberDam",                    &dword_20D8A50, &dword_20D8A60 }, // 40
    { "SpawnGroup_VehicleFPP",                 &dword_20D86D0, &dword_20D86E0 }, // 41
    { "SpawnGroup_VehicleAirport",             &dword_20D86B0, &dword_20D86C0 }, // 42
    { "SpawnGroup_VehicleArmybase",            &dword_20D8690, &dword_20D86A0 }, // 43
    { "SpawnGroup_VehicleConstruction",        &dword_20D8670, &dword_20D8680 }, // 44
    { "SpawnGroup_VehicleDesert",              &dword_20D8650, &dword_20D8660 }, // 45
    { "SpawnGroup_VehicleDowntown",            &dword_20D8630, &dword_20D8640 }, // 46
    { "SpawnGroup_VehicleGovernment",          &dword_20D8610, &dword_20D8620 }, // 47
    { "SpawnGroup_VehicleIndustrial",          &dword_20D85F0, &dword_20D8600 }, // 48
    { "SpawnGroup_VehicleMine",                &dword_20D85D0, &dword_20D85E0 }, // 49
    { "SpawnGroup_VehiclePoorResidential",     &dword_20D85B0, &dword_20D85C0 }, // 50
    { "SpawnGroup_VehicleTrailer",             &dword_20D8530, &dword_20D8540 }, // 51
    { "SpawnGroup_VehicleRichResidential",     &dword_20D8590, &dword_20D85A0 }, // 52
    { "SpawnGroup_VehicleStrip",               &dword_20D8570, &dword_20D8580 }, // 53
    { "SpawnGroup_VehicleBacklot",             &dword_20D8550, &dword_20D8560 }, // 54
    { "SpawnGroup_VehicleUberDam",             &dword_20D8510, &dword_20D8520 }, // 55
    { "SpawnGroup_VehicleWater",               &dword_20D84F0, &dword_20D8500 }, // 56
    { "SpawnGroup_VehicleWaterPolice",         &dword_20D84D0, &dword_20D84E0 }, // 57
    { "SpawnGroup_ParkedPlanesAirport",        &dword_20D82F0, &dword_20D8300 }, // 58
    { "SpawnGroup_ParkedPlanesMilitary",       &dword_20D82D0, &dword_20D82E0 }, // 59
    { "SpawnGroup_ParkedVehicleAirport",       &dword_20D84B0, &dword_20D84C0 }, // 60
    { "SpawnGroup_ParkedVehicleArmybase",      &dword_20D8490, &dword_20D84A0 }, // 61
    { "SpawnGroup_ParkedVehicleConstruction",  &dword_20D8470, &dword_20D8480 }, // 62
    { "SpawnGroup_ParkedVehicleDesert",        &dword_20D8450, &dword_20D8460 }, // 63
    { "SpawnGroup_ParkedVehicleDowntown",      &dword_20D8430, &dword_20D8440 }, // 64
    { "SpawnGroup_ParkedVehicleGovernment",    &dword_20D8410, &dword_20D8420 }, // 65
    { "SpawnGroup_ParkedVehicleIndustrial",    &dword_20D83F0, &dword_20D8400 }, // 66
    { "SpawnGroup_ParkedVehicleMine",          &dword_20D83D0, &dword_20D83E0 }, // 67
    { "SpawnGroup_ParkedVehiclePoorResidential", &dword_20D83B0, &dword_20D83C0 }, // 68
    { "SpawnGroup_ParkedVehicleTrailer",       &dword_20D8350, &dword_20D8360 }, // 69
    { "SpawnGroup_ParkedVehicleRichResidential", &dword_20D8390, &dword_20D83A0 }, // 70
    { "SpawnGroup_ParkedVehicleStrip",         &dword_20D8370, &dword_20D8380 }, // 71
    { "SpawnGroup_ParkedVehicleUberDam",       &dword_20D8330, &dword_20D8340 }, // 72
    { "SpawnGroup_ParkedVehicleWater",         &dword_20D8310, &dword_20D8320 }, // 73
    { "SpawnGroup_ParkedVehicleParis1",        &dword_20D82B0, &dword_20D82C0 }, // 74
    { "SpawnGroup_ParkedVehicleParis2",        &dword_20D8290, &dword_20D82A0 }, // 75
    { "SpawnGroup_ParkedVehicleParis3",        &dword_20D8270, &dword_20D8280 }, // 76
    { "SpawnGroup_carng",                      &dword_20D87F0, &dword_20D8800 }, // 77
    { "SpawnGroup_Wanted_1",                   &dword_20D8250, &dword_20D8260 }, // 78
    { "SpawnGroup_Wanted_2",                   &dword_20D8230, &dword_20D8240 }, // 79
    { "SpawnGroup_Wanted_3",                   &dword_20D8210, &dword_20D8220 }, // 80
    { "SpawnGroup_Wanted_4",                   &dword_20D81F0, &dword_20D8200 }, // 81
    { "SpawnGroup_Wanted_5",                   &dword_20D81D0, &dword_20D81E0 }, // 82
    { "SpawnGroup_Vehicle_Wanted_1",           &dword_20D81B0, &dword_20D81C0 }, // 83
    { "SpawnGroup_Vehicle_Wanted_2",           &dword_20D8190, &dword_20D81A0 }, // 84
    { "SpawnGroup_Vehicle_Wanted_3",           &dword_20D8170, &dword_20D8180 }, // 85
    { "SpawnGroup_Vehicle_Wanted_4",           &dword_20D8150, &dword_20D8160 }, // 86
    { "SpawnGroup_Vehicle_Wanted_5",           &dword_20D8130, &dword_20D8140 }, // 87
    { "SpawnGroup_Survi_Vehicle",              &dword_20D88B0, &dword_20D88C0 }, // 88
    { "SpawnGroup_MafiaChapter1",              &dword_20D89F0, &dword_20D8A00 }, // 89
    { "SpawnGroup_MafiaChapter1_NoLoot",       &dword_20D89D0, &dword_20D89E0 }, // 90
    { "SpawnGroup_WorkerChapter1",             &dword_20D89B0, &dword_20D89C0 }, // 91
    { "SpawnGroup_GenericBadGuys",             &dword_20D8990, &dword_20D89A0 }, // 92
    { "SpawnGroup_ThugsWithGuns",              &dword_20D8970, &dword_20D8980 }, // 93
    { "SpawnGroup_Latinos",                    &dword_20D8950, &dword_20D8960 }, // 94
    { "SpawnGroup_SecurityGuards",             &dword_20D8E50, &dword_20D8E60 }, // 95
    { "SpawnGroup_Cop",                        &dword_20D8910, &dword_20D8920 }, // 96
    { "SpawnGroup_Military",                   &dword_20D88F0, &dword_20D8900 }, // 97
    { "SpawnGroup_Carnage01",                  &dword_20D87D0, &dword_20D87E0 }, // 98
    { "SpawnGroup_CarnageVehicles01",          &dword_20D87B0, &dword_20D87C0 }, // 99
    { "SpawnGroup_Carnage02",                  &dword_20D8790, &dword_20D87A0 }, // 100
    { "SpawnGroup_CarnageVehicles02",          &dword_20D8770, &dword_20D8780 }, // 101
    { "SpawnGroup_Carnage03",                  &dword_20D8750, &dword_20D8760 }, // 102
    { "SpawnGroup_CarnageVehicles03",          &dword_20D8730, &dword_20D8740 }, // 103
    { "SpawnGroup_Carnage04",                  &dword_20D8710, &dword_20D8720 }, // 104
    { "SpawnGroup_CarnageVehicles04",          &dword_20D86F0, &dword_20D8700 }, // 105
    { "SpawnGroup_Biker_mission",              &dword_20D8110, &dword_20D8120 }, // 106
    { "SpawnGroup_Goon_mission",               &dword_20D80F0, &dword_20D8100 }, // 107
    { "SpawnGroup_Survi_Mafia_WaveOne",        &dword_20D8890, &dword_20D88A0 }, // 108
    { "SpawnGroup_Survi_Mafia_WaveTwo",        &dword_20D8870, &dword_20D8880 }, // 109
    { "SpawnGroup_Survi_Mafia_WaveThree",      &dword_20D8850, &dword_20D8860 }, // 110
    { "SpawnGroup_Survi_Mafia_WaveFour",       &dword_20D8830, &dword_20D8840 }, // 111
    { "SpawnGroup_Survi_Mafia_WaveFive",       &dword_20D8810, &dword_20D8820 }, // 112
    { "SpawnGroup_C3M05_Goon",                 &dword_20D80D0, &dword_20D80E0 }, // 113
    { "SpawnGroup_C3M05_Cop",                  &dword_20D8090, &dword_20D80A0 }, // 114
    { "SpawnGroup_C4M03_Goon",                 &dword_20D80B0, &dword_20D80C0 }, // 115
    { "SpawnGroup_U3M07_Alien",                &dword_20D8070, &dword_20D8080 }, // 116
    { "SpawnGroup_Strip_Alien",                &dword_20D8050, &dword_20D8060 }, // 117
    { "SpawnGroup_PoorResidential_Alien",      &dword_20D8030, &dword_20D8040 }, // 118
    { "SpawnGroup_Airport_Alien",              &dword_20D8010, &dword_20D8020 }, // 119
    { "SpawnGroup_Government_Alien",           &dword_20D7FF0, &dword_20D8000 }, // 120
    { "SpawnGroup_Industrial_Alien",           &dword_20D7FD0, &dword_20D7FE0 }, // 121
    { "SpawnGroup_RichResidential_Alien",      &dword_20D7FB0, &dword_20D7FC0 }, // 122
    { "SpawnGroup_Construction_Alien",         &dword_20D7F90, &dword_20D7FA0 }, // 123
    { "SpawnGroup_Downtown_Alien",             &dword_20D7F70, &dword_20D7F80 }, // 124
    { "SpawnGroup_Trailer_Alien",              &dword_20D7F50, &dword_20D7F60 }, // 125
    { "SpawnGroup_Downtown_Fremont_Alien",     &dword_20D7F30, &dword_20D7F40 }, // 126
    { "SpawnGroup_Devil_Turret",               &dword_20D7F10, &dword_20D7F20 }, // 127
    { "SpawnGroup_Devil_Heap",                 &dword_20D7EF0, &dword_20D7F00 }, // 128
    { "SpawnGroup_GangWar",                    &dword_20D7ED0, &dword_20D7EE0 }, // 129
};

static_assert(sizeof(kSpawnGroupTables) / sizeof(kSpawnGroupTables[0]) == 129,
              "kSpawnGroupTables must contain all 129 v1.8.2f spawn groups");

// ----------------------------------------------------------------------------
// Boundary helpers isolating external subsystems not yet cleaned in Stage 1
// ----------------------------------------------------------------------------

int CompareIgnoreCase(const char *lhs, const char *rhs)
{
    return glf::Stricmp(reinterpret_cast<glf::Self *>(const_cast<char *>(lhs)), rhs);
}

void ResolveObjectTemplate(SpawnObjectRef *outRef, const char *objectName)
{
    sub_AB7AC0(outRef, reinterpret_cast<glf::Self *>(const_cast<char *>(objectName)));
}

int32_t HashSpawnTag(const char *tagName)
{
    return sub_5A5890(tagName, kSpawnTagHashSeed);
}

void ThrowBadAlloc()
{
    sub_18FFEE0();
}

void *AllocBytes(size_t bytes)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(bytes)));
}

void InitEmptyString(G4CowStringSlot *slot)
{
    slot->data = reinterpret_cast<char *>(&dword_213B814);
}

void InitEmptyVector(G4VectorRaw *vec)
{
    vec->m_start = nullptr;
    vec->m_finish = nullptr;
    vec->m_endOfStorage = nullptr;
}

template <typename T>
size_t RawVectorSize(const G4VectorRaw *vec)
{
    const auto *begin = static_cast<const T *>(vec->m_start);
    const auto *end = static_cast<const T *>(vec->m_finish);
    return static_cast<size_t>(end - begin);
}

template <typename T>
size_t RawVectorCapacity(const G4VectorRaw *vec)
{
    const auto *begin = static_cast<const T *>(vec->m_start);
    const auto *storageEnd = static_cast<const T *>(vec->m_endOfStorage);
    return static_cast<size_t>(storageEnd - begin);
}

size_t GrowVectorCapacity(size_t currentCount, size_t maxElements)
{
    if (currentCount == 0)
        return 1;
    const size_t doubled = currentCount * 2;
    if (doubled < currentCount || doubled > maxElements)
        return maxElements;
    return doubled;
}

// ----------------------------------------------------------------------------
// ABI-exact GNU libstdc++ vector<int32_t> & vector<G4CowStringSlot> helpers
// ----------------------------------------------------------------------------

char *IntVectorPushBack(G4VectorRaw *vec, int32_t value)
{
    auto *begin = static_cast<int32_t *>(vec->m_start);
    auto *finish = static_cast<int32_t *>(vec->m_finish);
    auto *storageEnd = static_cast<int32_t *>(vec->m_endOfStorage);

    if (finish != storageEnd)
    {
        *finish = value;
        ++finish;
        vec->m_finish = finish;
        return reinterpret_cast<char *>(finish);
    }

    const size_t oldCount = static_cast<size_t>(finish - begin);
    const size_t newCap = GrowVectorCapacity(oldCount, kMaxIntVectorElements);
    auto *newBuf = static_cast<int32_t *>(AllocBytes(newCap * sizeof(int32_t)));

    newBuf[oldCount] = value;
    if (oldCount != 0)
        std::memmove(newBuf, begin, oldCount * sizeof(int32_t));
    if (begin != nullptr)
        opDelete(begin);

    vec->m_start = newBuf;
    vec->m_finish = newBuf + oldCount + 1;
    vec->m_endOfStorage = newBuf + newCap;
    return reinterpret_cast<char *>(newBuf);
}

void *IntVectorCopyConstruct(G4VectorRaw *dst, const G4VectorRaw *src)
{
    InitEmptyVector(dst);
    const size_t count = RawVectorSize<int32_t>(src);
    if (count == 0)
        return nullptr;

    if (count > kMaxIntVectorElements)
        ThrowBadAlloc();

    const size_t byteCount = count * sizeof(int32_t);
    auto *buf = static_cast<int32_t *>(AllocBytes(byteCount));
    std::memmove(buf, src->m_start, byteCount);

    dst->m_start = buf;
    dst->m_finish = buf + count;
    dst->m_endOfStorage = buf + count;
    return buf;
}

void IntVectorAssign(G4VectorRaw *dst, const G4VectorRaw *src)
{
    if (dst == src)
        return;

    const size_t srcCount = RawVectorSize<int32_t>(src);
    const size_t dstCap = RawVectorCapacity<int32_t>(dst);

    if (srcCount > dstCap)
    {
        int32_t *newBuf = nullptr;
        if (srcCount != 0)
        {
            if (srcCount > kMaxIntVectorElements)
                ThrowBadAlloc();
            const size_t byteCount = srcCount * sizeof(int32_t);
            newBuf = static_cast<int32_t *>(AllocBytes(byteCount));
            std::memmove(newBuf, src->m_start, byteCount);
        }
        if (dst->m_start != nullptr)
            opDelete(dst->m_start);
        dst->m_start = newBuf;
        dst->m_finish = newBuf + srcCount;
        dst->m_endOfStorage = newBuf + srcCount;
        return;
    }

    auto *dstBegin = static_cast<int32_t *>(dst->m_start);
    if (srcCount != 0)
        std::memmove(dstBegin, src->m_start, srcCount * sizeof(int32_t));
    dst->m_finish = dstBegin + srcCount;
}

G4CowStringSlot *StringVectorCopyConstruct(G4VectorRaw *dst, const G4VectorRaw *src)
{
    InitEmptyVector(dst);
    const size_t count = RawVectorSize<G4CowStringSlot>(src);
    if (count == 0)
        return nullptr;

    if (count > kMaxIntVectorElements)
        ThrowBadAlloc();

    auto *buf = static_cast<G4CowStringSlot *>(AllocBytes(count * sizeof(G4CowStringSlot)));
    dst->m_start = buf;
    dst->m_finish = buf;
    dst->m_endOfStorage = buf + count;

    const auto *srcBegin = static_cast<const G4CowStringSlot *>(src->m_start);
    for (size_t i = 0; i < count; ++i)
        g4_std::string::construct_copy(&buf[i], &srcBegin[i]);

    dst->m_finish = buf + count;
    return buf + count;
}

// ----------------------------------------------------------------------------
// SpawnGroupEntry & SpawnGroup lifecycle helpers
// ----------------------------------------------------------------------------

void SpawnGroupEntryDestroy(SpawnGroupEntry *entry)
{
    if (entry->m_tagWeights.m_start != nullptr)
        opDelete(entry->m_tagWeights.m_start);
    if (entry->m_tagHashes.m_start != nullptr)
        opDelete(entry->m_tagHashes.m_start);
    g4_std::string::Destroy(&entry->m_templateName);
}

void SpawnGroupEntryCopyConstruct(SpawnGroupEntry *dst, const SpawnGroupEntry *src)
{
    dst->m_weight = src->m_weight;
    dst->m_pad04 = src->m_pad04;
    dst->m_objectId = src->m_objectId;
    g4_std::string::construct_copy(&dst->m_templateName, &src->m_templateName);
    IntVectorCopyConstruct(&dst->m_tagHashes, &src->m_tagHashes);
    IntVectorCopyConstruct(&dst->m_tagWeights, &src->m_tagWeights);
}

void SpawnGroupEntryAssign(SpawnGroupEntry *dst, const SpawnGroupEntry *src)
{
    dst->m_weight = src->m_weight;
    dst->m_objectId = src->m_objectId;
    g4_std::string::assign_str(&dst->m_templateName, &src->m_templateName);
    if (dst != src)
    {
        IntVectorAssign(&dst->m_tagHashes, &src->m_tagHashes);
        IntVectorAssign(&dst->m_tagWeights, &src->m_tagWeights);
    }
}

void SpawnGroupEntryInitHeader(SpawnGroupEntry *entry, const char *objectName, int32_t weight)
{
    entry->m_weight = 0;
    entry->m_pad04 = 0;
    entry->m_objectId = 0;
    InitEmptyString(&entry->m_templateName);
    InitEmptyVector(&entry->m_tagHashes);
    InitEmptyVector(&entry->m_tagWeights);

    SpawnObjectRef resolved{};
    ResolveObjectTemplate(&resolved, objectName);
    entry->m_objectId = resolved.m_objectId;
    g4_std::string::assign_str(&entry->m_templateName, &resolved.m_templateName);
    g4_std::string::Destroy(&resolved.m_templateName);

    entry->m_weight = weight;
}

void SpawnGroupEntryConstructFromVectors(
    SpawnGroupEntry *entry,
    const char *objectName,
    int32_t weight,
    const G4VectorRaw *tagStrings,
    const G4VectorRaw *tagWeights)
{
    SpawnGroupEntryInitHeader(entry, objectName, weight);

    const auto *tagsBegin = static_cast<const G4CowStringSlot *>(tagStrings->m_start);
    const auto *tagsEnd = static_cast<const G4CowStringSlot *>(tagStrings->m_finish);
    const ptrdiff_t tagCount = tagsEnd - tagsBegin;
    for (ptrdiff_t i = 0; i < tagCount; ++i)
        IntVectorPushBack(&entry->m_tagHashes, HashSpawnTag(tagsBegin[i].data));

    const auto *weightsBegin = static_cast<const int32_t *>(tagWeights->m_start);
    const auto *weightsEnd = static_cast<const int32_t *>(tagWeights->m_finish);
    for (const int32_t *it = weightsBegin; it != weightsEnd; ++it)
        IntVectorPushBack(&entry->m_tagWeights, *it);
}

void SpawnGroupEntryConstructFromXmlRow(SpawnGroupEntry *entry, const SpawnGroupXmlRow &row)
{
    SpawnGroupEntryInitHeader(entry, row.m_objectName, row.m_weight);

    for (int32_t tagIdx = 0; tagIdx < row.m_tagCount; ++tagIdx)
        IntVectorPushBack(&entry->m_tagHashes, HashSpawnTag(row.m_tags[tagIdx]));

    for (int32_t weightIdx = 0; weightIdx < row.m_tagWeightCount; ++weightIdx)
        IntVectorPushBack(&entry->m_tagWeights, row.m_tagWeights[weightIdx]);
}

void SpawnGroupDestroy(SpawnGroup *group)
{
    auto *begin = static_cast<SpawnGroupEntry *>(group->m_entries.m_start);
    auto *end = static_cast<SpawnGroupEntry *>(group->m_entries.m_finish);
    for (SpawnGroupEntry *it = begin; it != end; ++it)
        SpawnGroupEntryDestroy(it);
    if (begin != nullptr)
        opDelete(begin);
    g4_std::string::Destroy(&group->m_name);
}

void SpawnGroupCopyConstruct(SpawnGroup *dst, const SpawnGroup *src)
{
    dst->m_totalWeight = src->m_totalWeight;
    g4_std::string::construct_copy(&dst->m_name, &src->m_name);
    InitEmptyVector(&dst->m_entries);

    const size_t entryCount = RawVectorSize<SpawnGroupEntry>(&src->m_entries);
    if (entryCount == 0)
        return;

    if (entryCount > kMaxEntryVectorElements)
        ThrowBadAlloc();

    auto *buf = static_cast<SpawnGroupEntry *>(AllocBytes(entryCount * sizeof(SpawnGroupEntry)));
    dst->m_entries.m_start = buf;
    dst->m_entries.m_finish = buf;
    dst->m_entries.m_endOfStorage = buf + entryCount;

    const auto *srcBegin = static_cast<const SpawnGroupEntry *>(src->m_entries.m_start);
    for (size_t i = 0; i < entryCount; ++i)
        SpawnGroupEntryCopyConstruct(&buf[i], &srcBegin[i]);

    dst->m_entries.m_finish = buf + entryCount;
}

SpawnGroup *SpawnGroupAssign(SpawnGroup *dst, const SpawnGroup *src)
{
    dst->m_totalWeight = src->m_totalWeight;
    g4_std::string::assign_str(&dst->m_name, &src->m_name);
    if (dst == src)
        return dst;

    const size_t srcCount = RawVectorSize<SpawnGroupEntry>(&src->m_entries);
    const size_t dstCap = RawVectorCapacity<SpawnGroupEntry>(&dst->m_entries);
    const auto *srcBegin = static_cast<const SpawnGroupEntry *>(src->m_entries.m_start);
    auto *dstBegin = static_cast<SpawnGroupEntry *>(dst->m_entries.m_start);
    auto *dstEnd = static_cast<SpawnGroupEntry *>(dst->m_entries.m_finish);

    if (srcCount > dstCap)
    {
        SpawnGroupEntry *newBuf = nullptr;
        if (srcCount != 0)
        {
            if (srcCount > kMaxEntryVectorElements)
                ThrowBadAlloc();
            newBuf = static_cast<SpawnGroupEntry *>(AllocBytes(srcCount * sizeof(SpawnGroupEntry)));
            for (size_t i = 0; i < srcCount; ++i)
                SpawnGroupEntryCopyConstruct(&newBuf[i], &srcBegin[i]);
        }

        for (SpawnGroupEntry *it = dstBegin; it != dstEnd; ++it)
            SpawnGroupEntryDestroy(it);
        if (dstBegin != nullptr)
            opDelete(dstBegin);

        dst->m_entries.m_start = newBuf;
        dst->m_entries.m_finish = newBuf + srcCount;
        dst->m_entries.m_endOfStorage = newBuf + srcCount;
        return dst;
    }

    const size_t dstCount = static_cast<size_t>(dstEnd - dstBegin);
    if (srcCount > dstCount)
    {
        for (size_t i = 0; i < dstCount; ++i)
            SpawnGroupEntryAssign(&dstBegin[i], &srcBegin[i]);
        for (size_t i = dstCount; i < srcCount; ++i)
            SpawnGroupEntryCopyConstruct(&dstBegin[i], &srcBegin[i]);
    }
    else
    {
        for (size_t i = 0; i < srcCount; ++i)
            SpawnGroupEntryAssign(&dstBegin[i], &srcBegin[i]);
        for (size_t i = srcCount; i < dstCount; ++i)
            SpawnGroupEntryDestroy(&dstBegin[i]);
    }

    dst->m_entries.m_finish = dstBegin + srcCount;
    return dst;
}

int32_t SpawnGroupAddEntry(SpawnGroup *group, const SpawnGroupEntry *entry)
{
    const int32_t addedWeight = entry->m_weight;
    auto *begin = static_cast<SpawnGroupEntry *>(group->m_entries.m_start);
    auto *finish = static_cast<SpawnGroupEntry *>(group->m_entries.m_finish);
    auto *storageEnd = static_cast<SpawnGroupEntry *>(group->m_entries.m_endOfStorage);

    if (finish != storageEnd)
    {
        SpawnGroupEntryCopyConstruct(finish, entry);
        group->m_entries.m_finish = finish + 1;
    }
    else
    {
        const size_t oldCount = static_cast<size_t>(finish - begin);
        const size_t newCap = GrowVectorCapacity(oldCount, kMaxEntryVectorElements);
        auto *newBuf = static_cast<SpawnGroupEntry *>(AllocBytes(newCap * sizeof(SpawnGroupEntry)));

        // Copy the incoming entry before destroying old storage (handles self-aliasing).
        SpawnGroupEntryCopyConstruct(&newBuf[oldCount], entry);
        for (size_t i = 0; i < oldCount; ++i)
            SpawnGroupEntryCopyConstruct(&newBuf[i], &begin[i]);

        for (SpawnGroupEntry *it = begin; it != finish; ++it)
            SpawnGroupEntryDestroy(it);
        if (begin != nullptr)
            opDelete(begin);

        group->m_entries.m_start = newBuf;
        group->m_entries.m_finish = newBuf + oldCount + 1;
        group->m_entries.m_endOfStorage = newBuf + newCap;
    }

    group->m_totalWeight += addedWeight;
    return addedWeight;
}

void SpawnGroupVectorPushBack(G4VectorRaw *vec, const SpawnGroup *group)
{
    auto *begin = static_cast<SpawnGroup *>(vec->m_start);
    auto *finish = static_cast<SpawnGroup *>(vec->m_finish);
    auto *storageEnd = static_cast<SpawnGroup *>(vec->m_endOfStorage);

    if (finish != storageEnd)
    {
        SpawnGroupCopyConstruct(finish, group);
        vec->m_finish = finish + 1;
        return;
    }

    const size_t oldCount = static_cast<size_t>(finish - begin);
    const size_t newCap = GrowVectorCapacity(oldCount, kMaxGroupVectorElements);
    auto *newBuf = static_cast<SpawnGroup *>(AllocBytes(newCap * sizeof(SpawnGroup)));

    // Copy the incoming group before destroying old storage (handles self-aliasing).
    SpawnGroupCopyConstruct(&newBuf[oldCount], group);
    for (size_t i = 0; i < oldCount; ++i)
        SpawnGroupCopyConstruct(&newBuf[i], &begin[i]);

    for (SpawnGroup *it = begin; it != finish; ++it)
        SpawnGroupDestroy(it);
    if (begin != nullptr)
        opDelete(begin);

    vec->m_start = newBuf;
    vec->m_finish = newBuf + oldCount + 1;
    vec->m_endOfStorage = newBuf + newCap;
}

SpawnGroup *FindSpawnGroupByName(const SpawnGroupManager *manager, const char *groupName)
{
    auto *groupsBegin = static_cast<SpawnGroup *>(manager->m_groups.m_start);
    const size_t groupCount = RawVectorSize<SpawnGroup>(&manager->m_groups);

    for (size_t i = 0; i < groupCount; ++i)
    {
        if (CompareIgnoreCase(groupsBegin[i].m_name.data, groupName) == 0)
            return &groupsBegin[i];
    }

    // Original v1.8.2f behavior: falls back to m_groups.m_start (index 0) when not found.
    return groupsBegin;
}

void *SelectWeightedSpawnEntry(const SpawnGroupManager *manager, const char *groupName)
{
    SpawnGroup *group = FindSpawnGroupByName(manager, groupName);
    const int32_t entryCount = static_cast<int32_t>(RawVectorSize<SpawnGroupEntry>(&group->m_entries));
    if (entryCount <= 0)
        return &unk_20D6F9C;

    auto *entries = static_cast<SpawnGroupEntry *>(group->m_entries.m_start);

    // Original v1.8.2f behavior: retries lrand48() % m_totalWeight up to entryCount times
    // before falling back to &unk_20D6F9C.
    for (int32_t attempt = 0; attempt != entryCount; ++attempt)
    {
        int32_t roll = static_cast<int32_t>(lrand48() % group->m_totalWeight);
        for (int32_t i = 0; i != entryCount; ++i)
        {
            SpawnGroupEntry *entry = &entries[i];
            if (entry->m_weight > roll)
            {
                if (RawVectorSize<int32_t>(&entry->m_tagHashes) != 0)
                {
                    dword_20D70C0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&entry->m_tagHashes));
                    dword_20D70B0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&entry->m_tagWeights));
                }
                // Original v1.8.2f behavior: returns &entry->m_pad04 (entry + 0x04),
                // pointing to the embedded SpawnObjectRef { m_pad00, m_objectId, m_templateName }.
                return &entry->m_pad04;
            }
            roll -= entry->m_weight;
        }
    }

    return &unk_20D6F9C;
}

} // namespace

// ============================================================================
// Table-driven SpawnGroupManager::LoadSpawnGroups (replaces 12,696-line g4r_940d80)
// ============================================================================

// Binary VA: 0x940d80
void SpawnGroupManager_LoadSpawnGroups(void *self)
{
    auto *manager = static_cast<SpawnGroupManager *>(self);

    for (const SpawnGroupTableDesc &desc : kSpawnGroupTables)
    {
        SpawnGroup group{};
        group.m_totalWeight = 0;
        g4_std::string::construct_from_cstr(&group.m_name, desc.name);
        InitEmptyVector(&group.m_entries);

        const int32_t rowCount = static_cast<int32_t>(*desc.countGlobal);
        const auto *rows = reinterpret_cast<const SpawnGroupXmlRow *>(
            static_cast<uintptr_t>(*desc.tablePtrGlobal));

        for (int32_t rowIdx = 0; rowIdx < rowCount; ++rowIdx)
        {
            SpawnGroupEntry entry{};
            SpawnGroupEntryConstructFromXmlRow(&entry, rows[rowIdx]);
            SpawnGroupAddEntry(&group, &entry);
            SpawnGroupEntryDestroy(&entry);
        }

        SpawnGroupVectorPushBack(&manager->m_groups, &group);
        SpawnGroupDestroy(&group);
    }
}

// Binary VA: 0x940d80 (C ABI entry point for Core/RecoveredGroupCFuncs.inl & recovered_gameplay.c)
extern "C" void g4w3c_940d80(void *self)
{
    SpawnGroupManager_LoadSpawnGroups(self);
}

// ============================================================================
// Exported legacy link-compatible SpawnGroups functions (17 TU16 VAs)
// ============================================================================

// Binary VA: 0x8de270 (std::vector<std::string>::vector(const&))
int sub_8DE270(int *dstVecRaw, int *srcVecRaw, int /*unusedArg*/)
{
    G4CowStringSlot *finish = StringVectorCopyConstruct(
        reinterpret_cast<G4VectorRaw *>(dstVecRaw),
        reinterpret_cast<const G4VectorRaw *>(srcVecRaw));
    return static_cast<int>(reinterpret_cast<uintptr_t>(finish));
}

// Binary VA: 0x8e88b0 (SpawnGroupManager::~SpawnGroupManager D1)
int (**sub_8E88B0(int managerAddr))(int)
{
    reinterpret_cast<SpawnGroupManager *>(static_cast<uintptr_t>(managerAddr))->SpawnGroupManager::~SpawnGroupManager();
    return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}

// Binary VA: 0x8e8920 (SpawnGroupManager::~SpawnGroupManager D0)
void sub_8E8920(uint32_t *managerPtr)
{
    auto *self = reinterpret_cast<SpawnGroupManager *>(managerPtr);
    self->SpawnGroupManager::~SpawnGroupManager();
    opDelete(self);
}

// Binary VA: 0x8efc10 (SpawnGroupManager::SetActiveTagFilters)
int sub_8EFC10(int tagHashesVecAddr, int tagWeightsVecAddr)
{
    dword_20D70C0 = static_cast<uint32_t>(tagHashesVecAddr);
    dword_20D70B0 = static_cast<uint32_t>(tagWeightsVecAddr);
    return tagWeightsVecAddr;
}

// Binary VA: 0x8f71a0 (SpawnGroupManager::SpawnGroupManager C1)
int sub_8F71A0(int managerAddr)
{
    new (reinterpret_cast<SpawnGroupManager *>(static_cast<uintptr_t>(managerAddr))) SpawnGroupManager();
    return managerAddr;
}

// Binary VA: 0x8f71e0 (SpawnGroupManager::FindGroupByName)
int sub_8F71E0(int managerAddr, const char **groupNameSlot)
{
    SpawnGroup *group = FindSpawnGroupByName(
        reinterpret_cast<const SpawnGroupManager *>(static_cast<uintptr_t>(managerAddr)),
        *groupNameSlot);
    return static_cast<int>(reinterpret_cast<uintptr_t>(group));
}

// Binary VA: 0x8f7270 (SpawnGroupManager::SelectWeightedEntry)
void *sub_8F7270(int managerAddr, const char **groupNameSlot)
{
    return SelectWeightedSpawnEntry(
        reinterpret_cast<const SpawnGroupManager *>(static_cast<uintptr_t>(managerAddr)),
        *groupNameSlot);
}

// Binary VA: 0x91ce80 (SpawnGroup::AddEntry)
int sub_91CE80(uint32_t *groupRaw, uint32_t *entryRaw)
{
    return SpawnGroupAddEntry(
        reinterpret_cast<SpawnGroup *>(groupRaw),
        reinterpret_cast<const SpawnGroupEntry *>(entryRaw));
}

// Binary VA: 0x93a000 (SpawnGroupManager::PushGroup / std::vector<SpawnGroup>::push_back)
int sub_93A000(int *groupsVecRaw, int groupAddr)
{
    auto *vec = reinterpret_cast<G4VectorRaw *>(groupsVecRaw);
    SpawnGroupVectorPushBack(vec, reinterpret_cast<const SpawnGroup *>(static_cast<uintptr_t>(groupAddr)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(vec->m_finish));
}

// Binary VA: 0x940410 (SpawnGroupEntry::SpawnGroupEntry cdecl)
int sub_940410(uint32_t *entryRaw, glf::Self **objectNameSlot, int weight, int *tagStringsVecRaw, glf::Self **tagWeightsVecRaw)
{
    SpawnGroupEntryConstructFromVectors(
        reinterpret_cast<SpawnGroupEntry *>(entryRaw),
        reinterpret_cast<const char *>(*objectNameSlot),
        static_cast<int32_t>(weight),
        reinterpret_cast<const G4VectorRaw *>(tagStringsVecRaw),
        reinterpret_cast<const G4VectorRaw *>(tagWeightsVecRaw));
    return 0;
}

// Binary VA: 0x940c30 (SpawnGroupEntry::SpawnGroupEntry IPA-CP regparm clone)
int sub_940C30(uint32_t *entryRaw, glf::Self **objectNameSlot, int weight, int *tagStringsVecRaw, glf::Self **tagWeightsVecRaw)
{
    SpawnGroupEntryConstructFromVectors(
        reinterpret_cast<SpawnGroupEntry *>(entryRaw),
        reinterpret_cast<const char *>(*objectNameSlot),
        static_cast<int32_t>(weight),
        reinterpret_cast<const G4VectorRaw *>(tagStringsVecRaw),
        reinterpret_cast<const G4VectorRaw *>(tagWeightsVecRaw));
    return 0;
}

// Binary VA: 0x9601a0 (SpawnGroupEntry::~SpawnGroupEntry)
int sub_9601A0(int entryAddr)
{
    SpawnGroupEntryDestroy(reinterpret_cast<SpawnGroupEntry *>(static_cast<uintptr_t>(entryAddr)));
    return 0;
}

// Binary VA: 0x960200 (SpawnGroup::~SpawnGroup)
int sub_960200(void *groupRaw)
{
    SpawnGroupDestroy(static_cast<SpawnGroup *>(groupRaw));
    return 0;
}

// Binary VA: 0x960e40 (std::vector<int>::push_back)
char *g4_std::vector_int_id_9b8903::push_back(std::vector<int> *self, const int *value)
{
    return IntVectorPushBack(reinterpret_cast<G4VectorRaw *>(self), static_cast<int32_t>(*value));
}

// Binary VA: 0x961310 (std::vector<int>::vector(const&))
void *g4_std::vector_int_id_9b8903::Construct(std::vector<int> *self, const std::vector<int> *other)
{
    return IntVectorCopyConstruct(
        reinterpret_cast<G4VectorRaw *>(self),
        reinterpret_cast<const G4VectorRaw *>(other));
}

// Binary VA: 0x9626e0 (SpawnGroup::SpawnGroup copy constructor)
uint32_t *sub_9626E0(uint32_t *dstGroupRaw, uint32_t *srcGroupRaw)
{
    SpawnGroupCopyConstruct(
        reinterpret_cast<SpawnGroup *>(dstGroupRaw),
        reinterpret_cast<const SpawnGroup *>(srcGroupRaw));
    return dstGroupRaw;
}

// Binary VA: 0x9627e0 (SpawnGroup::operator= copy assignment)
uint32_t *sub_9627E0(uint32_t *dstGroupRaw, uint32_t *srcGroupRaw)
{
    return reinterpret_cast<uint32_t *>(SpawnGroupAssign(
        reinterpret_cast<SpawnGroup *>(dstGroupRaw),
        reinterpret_cast<const SpawnGroup *>(srcGroupRaw)));
}
