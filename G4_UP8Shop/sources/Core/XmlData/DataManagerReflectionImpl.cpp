#include "GrapherLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "savemanager/SaveManagerTypes.h"
#include "Game/CoreStates/Wave24GameManagers.h"
#include "Core/XmlData/TU19_VFXAndXmlDataSchemas.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/Audio/SoundManager.h"
#include "Game/CoreStates/DebugAndTraceManagers.h"
#include "Game/CoreStates/TweakerCallbacks.h"
#include "Game/CoreStates/TweakerSystem.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Core/XmlData/DataManagerReflection.h"
#include "Game/Online/LargeCoreManagers.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Online/SystemSingletons.h"
#include <cstdarg>
#include <cstring>
#include <new>

// Cross-worker Wave 4A-1 callees owned by Worker 4
extern "C" {
int32_t g4w4a1_ac2740(uint32_t *g4p_a1);
int32_t g4w4a1_ac2ab0(int32_t g4p_a1, uint32_t *g4p_a2);
uint32_t g4w4a1_ace780(uint32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
}

namespace {

// ----------------------------------------------------------------------------
// Internal helpers for TweakerCallback PMF dispatch, GenerateTweaker, and
// DataManagerTweakers UI management.
// ----------------------------------------------------------------------------

template <typename CallbackType>
uint32_t *AllocTweakerCallback(void *ownerObj)
{
    static_assert(sizeof(CallbackType) == 0x44, "TweakerCallback layout must be 0x44 bytes");
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(CallbackType))));
    std::memset(mem, 0, sizeof(CallbackType));
    new (mem) CallbackType();
    uint32_t *cb = static_cast<uint32_t *>(mem);
    cb[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ownerObj));
    return cb;
}

void AttachTweakerCallback(uint32_t *tweakerVal, void *callback)
{
    if (tweakerVal[2] != 0)
    {
        opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(tweakerVal[2])));
        tweakerVal[2] = 0;
    }
    tweakerVal[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(callback));
    G4_VCALL<void>(tweakerVal, 8);
}

void SelectFilteredRangeItem(uint32_t *rangeVal, const char *rawValueStr)
{
    const char *targetName = "none";
    if (rawValueStr != nullptr && *reinterpret_cast<const uint32_t *>(rawValueStr - 12) != 0)
        targetName = rawValueStr;

    int32_t selectedIndex = -1;
    if (glf::Stricmp(reinterpret_cast<glf::Self *>(const_cast<char *>(targetName)), "none") != 0)
    {
        uint32_t *it = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rangeVal[12]));
        uint32_t *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rangeVal[13]));
        int32_t idx = 0;
        bool found = false;
        while (it != end)
        {
            uint32_t itemAddr = *it;
            const char *itemName = (*reinterpret_cast<const char *(**)(uint32_t)>(
                *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(itemAddr))))(itemAddr);
            if (glf::Stricmp(reinterpret_cast<glf::Self *>(const_cast<char *>(itemName)), targetName) == 0)
            {
                selectedIndex = idx;
                found = true;
                break;
            }
            ++it;
            ++idx;
        }
        if (!found)
            return;
    }

    rangeVal[4] = static_cast<uint32_t>(selectedIndex);
    G4_VCALL<void>(rangeVal, 20, rangeVal + 3);
    sub_AFC570(static_cast<int>(reinterpret_cast<uintptr_t>(rangeVal)));
    G4_VCALL<void>(rangeVal, 8);
}

void TweakerCallbackGetFloat(uint32_t *cb, float *outVal)
{
    uint32_t objAddr = cb[1];
    if (objAddr == 0)
        return;

    if (cb[2] != 0)
    {
        uint32_t *adj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(objAddr + cb[3]));
        uintptr_t pmf = static_cast<uintptr_t>(cb[2]);
        if (G4_PMF_IS_VIRTUAL(pmf))
            pmf = *reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(*adj) + pmf - 1u);
        *outVal = static_cast<float>(reinterpret_cast<double (*)(uint32_t *)>(pmf)(adj));
    }
    else if (cb[4] != 0)
    {
        uint32_t *adj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(objAddr + cb[5]));
        uintptr_t pmf = static_cast<uintptr_t>(cb[4]);
        if (G4_PMF_IS_VIRTUAL(pmf))
            pmf = *reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(*adj) + pmf - 1u);
        reinterpret_cast<void (*)(uint32_t *, float *)>(pmf)(adj, outVal);
    }
}

template <typename T>
void TweakerCallbackGetScalar(uint32_t *cb, T *outVal)
{
    uint32_t objAddr = cb[1];
    if (objAddr == 0)
        return;

    if (cb[2] != 0)
    {
        uint32_t *adj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(objAddr + cb[3]));
        uintptr_t pmf = static_cast<uintptr_t>(cb[2]);
        if (G4_PMF_IS_VIRTUAL(pmf))
            pmf = *reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(*adj) + pmf - 1u);
        *outVal = static_cast<T>(reinterpret_cast<uint32_t (*)(uint32_t *)>(pmf)(adj));
    }
    else if (cb[4] != 0)
    {
        uint32_t *adj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(objAddr + cb[5]));
        uintptr_t pmf = static_cast<uintptr_t>(cb[4]);
        if (G4_PMF_IS_VIRTUAL(pmf))
            pmf = *reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(*adj) + pmf - 1u);
        reinterpret_cast<void (*)(uint32_t *, T *)>(pmf)(adj, outVal);
    }
}

template <typename T>
int TweakerCallbackSetScalar(uint32_t *cb, T *inVal)
{
    uint32_t objAddr = cb[1];
    if (objAddr == 0)
        return 0;

    if (cb[8] != 0)
    {
        uint32_t *adj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(objAddr + cb[9]));
        uintptr_t pmf = static_cast<uintptr_t>(cb[8]);
        if (G4_PMF_IS_VIRTUAL(pmf))
            pmf = *reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(*adj) + pmf - 1u);
        reinterpret_cast<void (*)(uint32_t *, uint32_t)>(pmf)(adj, static_cast<uint32_t>(*inVal));
        objAddr = cb[1];
        if (objAddr == 0)
            return 0;
    }
    else if (cb[6] != 0)
    {
        uint32_t *adj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(objAddr + cb[7]));
        uintptr_t pmf = static_cast<uintptr_t>(cb[6]);
        if (G4_PMF_IS_VIRTUAL(pmf))
            pmf = *reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(*adj) + pmf - 1u);
        reinterpret_cast<void (*)(uint32_t *, T *)>(pmf)(adj, inVal);
        objAddr = cb[1];
        if (objAddr == 0)
            return 0;
    }

    if (cb[10] != 0)
    {
        uint32_t *adj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(objAddr + cb[11]));
        uintptr_t pmf = static_cast<uintptr_t>(cb[10]);
        if (G4_PMF_IS_VIRTUAL(pmf))
            pmf = *reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(*adj) + pmf - 1u);
        return reinterpret_cast<int (*)(uint32_t *)>(pmf)(adj);
    }
    return static_cast<int>(objAddr);
}

int TweakerCallbackGetRange(uint32_t *cb, void *outVec)
{
    uint32_t objAddr = cb[1];
    if (objAddr == 0)
        return static_cast<int>(reinterpret_cast<uintptr_t>(cb));

    if (cb[14] != 0)
    {
        uint32_t *adj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(objAddr + cb[15]));
        uintptr_t pmf = static_cast<uintptr_t>(cb[14]);
        if (G4_PMF_IS_VIRTUAL(pmf))
            pmf = *reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(*adj) + pmf - 1u);
        return reinterpret_cast<int (*)(uint32_t *, const void *, uint32_t)>(pmf)(adj, outVec, cb[16]);
    }
    if (cb[12] != 0)
    {
        uint32_t *adj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(objAddr + cb[13]));
        uintptr_t pmf = static_cast<uintptr_t>(cb[12]);
        if (G4_PMF_IS_VIRTUAL(pmf))
            pmf = *reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(*adj) + pmf - 1u);
        return reinterpret_cast<int (*)(uint32_t *, const void *)>(pmf)(adj, outVec);
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(cb));
}

char *GetSelectedRangeItemName(uint32_t *rangeVal)
{
    int32_t idx = static_cast<int32_t>(rangeVal[4]);
    if (idx < 0)
        return nullptr;
    uint32_t start = rangeVal[12];
    int32_t count = static_cast<int32_t>(rangeVal[13] - start) >> 2;
    if (idx >= count)
        return nullptr;
    uint32_t item = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(start + 4u * static_cast<uint32_t>(idx)));
    if (item == 0)
        return nullptr;
    return (*reinterpret_cast<char *(**)(uint32_t)>(*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(item))))(item);
}

uint32_t FindInStringMap(int *mapHeader, const char *keyName, bool *outFound)
{
    int allocDummy = 0;
    const void *keyStr[8];
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(keyStr)),
        const_cast<char *>(keyName),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy)));

    int *endNode = mapHeader;
    int *cur = reinterpret_cast<int *>(static_cast<uintptr_t>(static_cast<uint32_t>(mapHeader[1])));
    int *best = endNode;
    while (cur != nullptr)
    {
        if (static_cast<uint8_t>(std::op_char(reinterpret_cast<const void **>(cur + 4), keyStr)) == 0)
        {
            best = cur;
            cur = reinterpret_cast<int *>(static_cast<uintptr_t>(static_cast<uint32_t>(cur[2])));
        }
        else
        {
            cur = reinterpret_cast<int *>(static_cast<uintptr_t>(static_cast<uint32_t>(cur[3])));
        }
    }
    if (best != endNode && static_cast<uint8_t>(std::op_char(keyStr, reinterpret_cast<const void **>(best + 4))) != 0)
        best = endNode;

    g4_std::string::Destroy(keyStr);

    if (best == endNode)
    {
        *outFound = false;
        return 0;
    }
    *outFound = true;
    return static_cast<uint32_t>(best[5]);
}

void RebuildTweakerContainer(
    glf::debugger::Tweakable::Self *tweakable,
    void ***pathVec,
    uint32_t *container,
    uint32_t *target,
    bool isConstant)
{
    if (container == nullptr)
        return;

    sub_7E5D80(static_cast<int>(reinterpret_cast<uintptr_t>(tweakable)), pathVec);
    uint32_t *it = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(container[1]));
    uint32_t *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(container[2]));
    while (it != end)
    {
        if (*it != 0)
            G4_VCALL<void>(*it, 4);
        ++it;
    }
    container[2] = container[1];

    if (target != nullptr)
    {
        if (isConstant)
        {
            g4w4a1_ace780(
                target,
                static_cast<int32_t>(reinterpret_cast<uintptr_t>(tweakable)),
                static_cast<int32_t>(reinterpret_cast<uintptr_t>(container)));
        }
        else
        {
            sub_ACE9A0(
                target,
                static_cast<int>(reinterpret_cast<uintptr_t>(tweakable)),
                static_cast<int>(reinterpret_cast<uintptr_t>(container)));
        }
    }

    G4_VCALL<void>(container, 8);
    glf::debugger::Tweakable::SendValues(tweakable);
}

uint32_t FindOrCreateTweakerGroup(uint32_t *tweakable, const char *groupName)
{
    uint32_t parentGroup = tweakable[15];
    uint32_t *begin = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(parentGroup + 40));
    uint32_t *end = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(parentGroup + 44));
    for (uint32_t *it = begin; it != end; ++it)
    {
        if (g4_std::string::compare(static_cast<int>(*it), const_cast<char *>(groupName)) == 0)
        {
            tweakable[15] = *it;
            return *it;
        }
    }

    uint32_t *node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x38u)));
    std::memset(node, 0, 0x38u);
    node[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
    uint32_t rbHeader = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node + 2));
    node[4] = rbHeader;
    node[5] = rbHeader;
    node[13] = tweakable[15];

    g4_std::string::assign(
        reinterpret_cast<const void **>(node),
        reinterpret_cast<int *>(const_cast<char *>(groupName)),
        static_cast<unsigned int>(std::strlen(groupName)));

    uint32_t curParent = tweakable[15];
    uint32_t *finish = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(curParent + 44));
    uint32_t *capEnd = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(curParent + 48));
    int nodeVal = static_cast<int>(reinterpret_cast<uintptr_t>(node));
    if (finish == capEnd)
    {
        g4_std::vector_glf_debugger_Tweakable_G_9c68d6::M_insert_aux(
            static_cast<int>(curParent + 40),
            reinterpret_cast<char *>(finish),
            &nodeVal);
    }
    else
    {
        if (finish != nullptr)
            *finish = static_cast<uint32_t>(nodeVal);
        *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(curParent + 44)) =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(finish + 1));
    }

    tweakable[15] = static_cast<uint32_t>(nodeVal);
    return static_cast<uint32_t>(nodeVal);
}

void SyncTweakerGroupPath(uint32_t *tweakable, uint32_t groupNode, void ***dstPathVec)
{
    uint32_t tmpVec[4] = { 0, 0, 0, 0 };
    sub_AC71C0(tmpVec, static_cast<int>(groupNode));
    g4_std::vector_string_86c307::opAssign(dstPathVec, tmpVec);

    uint32_t *it = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(tmpVec[0]));
    uint32_t *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(tmpVec[1]));
    while (it != end)
    {
        g4_std::string::Destroy(it);
        ++it;
    }
    if (tmpVec[0] != 0)
        opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(tmpVec[0])));

    sub_7E5D80(static_cast<int>(reinterpret_cast<uintptr_t>(tweakable)), dstPathVec);
}

void PushTweakerValue(uint32_t *tweakable, uint32_t *tweakerVal)
{
    if (tweakerVal == nullptr)
        return;

    int valInt = static_cast<int>(reinterpret_cast<uintptr_t>(tweakerVal));
    uint32_t *finish = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(tweakable[24]));
    uint32_t *capEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(tweakable[25]));
    if (finish == capEnd)
    {
        g4_std::vector_TweakerValueBase_bbe892::M_insert_aux(
            static_cast<int>(reinterpret_cast<uintptr_t>(tweakable + 23)),
            reinterpret_cast<char *>(finish),
            &valInt);
    }
    else
    {
        if (finish != nullptr)
            *finish = static_cast<uint32_t>(valInt);
        tweakable[24] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(finish + 1));
    }
}

uint32_t *AllocTweakerContainer()
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(TweakerContainer))));
    std::memset(mem, 0, sizeof(TweakerContainer));
    new (mem) TweakerContainer();
    return static_cast<uint32_t *>(mem);
}

void RefreshDataManagerTweakers(uint32_t *self)
{
    auto *selfTweakable = reinterpret_cast<glf::debugger::Tweakable::Self *>(self);
    void ***arraysPath = reinterpret_cast<void ***>(self + 34);
    void ***constantsPath = reinterpret_cast<void ***>(self + 28);
    void ***structsPath = reinterpret_cast<void ***>(self + 31);
    void ***savingPath = reinterpret_cast<void ***>(self + 37);

    // 1. XMLArray group
    uint32_t xmlArrayGroup = FindOrCreateTweakerGroup(self, "XMLArray");
    SyncTweakerGroupPath(self, xmlArrayGroup, arraysPath);

    uint32_t *arraysFilter = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x60u)));
    sub_8B8D00(arraysFilter, static_cast<int>(reinterpret_cast<uintptr_t>(self)), "Arrays", "Arrays Search Filter");
    self[44] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arraysFilter));
    uint32_t *arraysCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A458>>(
        xmldata::DataManager::GetInstance());
    arraysCb[12] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AD31F0));
    AttachTweakerCallback(arraysFilter, arraysCb);
    PushTweakerValue(self, arraysFilter);

    uint32_t *entriesFilter = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x60u)));
    sub_8B8D00(entriesFilter, static_cast<int>(reinterpret_cast<uintptr_t>(self)), "Entries", "Entries Search Filter");
    self[45] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(entriesFilter));
    uint32_t *entriesCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A470>>(self);
    entriesCb[12] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_B011A0));
    AttachTweakerCallback(entriesFilter, entriesCb);
    PushTweakerValue(self, entriesFilter);

    uint32_t *arrayContainer = AllocTweakerContainer();
    self[50] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arrayContainer));
    PushTweakerValue(self, arrayContainer);
    RebuildTweakerContainer(
        selfTweakable,
        arraysPath,
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[50])),
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[41])),
        false);

    // 2. XMLConstants group
    self[15] = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(self[15] + 52));
    uint32_t xmlConstGroup = FindOrCreateTweakerGroup(self, "XMLConstants");
    SyncTweakerGroupPath(self, xmlConstGroup, constantsPath);

    uint32_t *cstFilter = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x60u)));
    sub_8B8D00(cstFilter, static_cast<int>(reinterpret_cast<uintptr_t>(self)), "Cst", "Cst Search Filter");
    self[43] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cstFilter));
    uint32_t *cstCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A458>>(
        xmldata::DataManager::GetInstance());
    cstCb[12] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AD2BB0));
    AttachTweakerCallback(cstFilter, cstCb);
    PushTweakerValue(self, cstFilter);

    uint32_t *constContainer = AllocTweakerContainer();
    self[52] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(constContainer));
    PushTweakerValue(self, constContainer);

    // 3. XMLStructs group
    self[15] = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(self[15] + 52));
    uint32_t xmlStructGroup = FindOrCreateTweakerGroup(self, "XMLStructs");
    SyncTweakerGroupPath(self, xmlStructGroup, structsPath);

    uint32_t *structFilter = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x60u)));
    sub_8B8D00(structFilter, static_cast<int>(reinterpret_cast<uintptr_t>(self)), "Struct", "Struct Search Filter");
    self[46] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(structFilter));
    uint32_t *structCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A458>>(
        xmldata::DataManager::GetInstance());
    structCb[12] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AD30E0));
    AttachTweakerCallback(structFilter, structCb);
    PushTweakerValue(self, structFilter);

    uint32_t *structContainer = AllocTweakerContainer();
    self[51] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(structContainer));
    PushTweakerValue(self, structContainer);

    // 4. Saving group
    self[15] = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(self[15] + 52));
    uint32_t savingGroup = FindOrCreateTweakerGroup(self, "Saving");
    SyncTweakerGroupPath(self, savingGroup, savingPath);

    uint32_t *dirtyFilter = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x60u)));
    sub_8B8D00(dirtyFilter, static_cast<int>(reinterpret_cast<uintptr_t>(self)), "Dirty Files", "Search DirtyFiles Filter");
    self[47] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dirtyFilter));
    uint32_t *dirtyCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A458>>(
        xmldata::DataManager::GetInstance());
    dirtyCb[12] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AD2EE0));
    AttachTweakerCallback(dirtyFilter, dirtyCb);
    PushTweakerValue(self, dirtyFilter);

    uint32_t *saveAsToggle = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
    sub_AC8470(saveAsToggle, static_cast<int>(reinterpret_cast<uintptr_t>(self)), const_cast<char *>("Save As .saved_from_tweaker"));
    uint32_t *saveAsCb = AllocTweakerCallback<TweakerCallback<bool, Owner_0206A488>>(self);
    saveAsCb[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AF5470));
    saveAsCb[8] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AF5480));
    AttachTweakerCallback(saveAsToggle, saveAsCb);
    PushTweakerValue(self, saveAsToggle);

    static const char kSaveWarning[] = "This Features is highly untested, backup your xml files and pray !\n";

    uint32_t *saveButton = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
    sub_AFDA40(saveButton, static_cast<int>(reinterpret_cast<uintptr_t>(self)), const_cast<char *>("Save"));
    uint32_t *saveCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A470>>(self);
    saveCb[10] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AFD1F0));
    AttachTweakerCallback(saveButton, saveCb);
    G4_VCALL<void>(saveButton, 32, kSaveWarning, 1);
    PushTweakerValue(self, saveButton);

    uint32_t *saveAllButton = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
    sub_AFDA40(saveAllButton, static_cast<int>(reinterpret_cast<uintptr_t>(self)), const_cast<char *>("Save All"));
    uint32_t *saveAllCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A470>>(self);
    saveAllCb[10] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AFD2B0));
    AttachTweakerCallback(saveAllButton, saveAllCb);
    G4_VCALL<void>(saveAllButton, 32, kSaveWarning, 1);
    PushTweakerValue(self, saveAllButton);

    // 5. Settings group
    self[15] = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(self[15] + 52));
    FindOrCreateTweakerGroup(self, "Settings");

    uint32_t *maxTweakersVal = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
    sub_AC8990(maxTweakersVal, static_cast<int>(reinterpret_cast<uintptr_t>(self)), const_cast<char *>("Max Generated Tweaker"));
    G4_VCALL<void>(
        maxTweakersVal,
        32,
        "Negative Value=All.   Very large struct may take many seconds to generate...",
        0);
    uint32_t *maxTweakersCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A470>>(self);
    maxTweakersCb[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AF5440));
    maxTweakersCb[8] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AF5450));
    AttachTweakerCallback(maxTweakersVal, maxTweakersCb);
    PushTweakerValue(self, maxTweakersVal);

    // Restore parent group and sync active selections across all three tabs.
    self[15] = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(self[15] + 52));
    sub_AFF0C0(selfTweakable);
    sub_AFEF20(selfTweakable);
    sub_AFEB60(selfTweakable);
}

} // namespace

// ============================================================================
// Wave 4A-1 C-ABI exports (7 of 16; remaining 9 live in DataManagerReflection.cpp)
// ============================================================================

// Function: TweakerCallback<float, DataManagerField_0206A5D8>::SetObj  (binary VA: 0xaf5920)
extern "C" int32_t g4w4a1_af5920(void *g4p_a1, void *g4p_a2)
{
    static_cast<void **>(g4p_a1)[1] = g4p_a2;
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4p_a1));
}

// Function: TweakerCallback<float, DataManagerField_0206A530>::SetObj  (binary VA: 0xaf5b40)
extern "C" int32_t g4w4a1_af5b40(void *g4p_a1, void *g4p_a2)
{
    static_cast<void **>(g4p_a1)[1] = g4p_a2;
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4p_a1));
}

// Function: TweakerCallback<int, DataManagerField_0206A518>::SetObj  (binary VA: 0xaf5be0)
extern "C" int32_t g4w4a1_af5be0(void *g4p_a1, void *g4p_a2)
{
    static_cast<void **>(g4p_a1)[1] = g4p_a2;
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4p_a1));
}

// Function: TweakerCallback<float, DataManagerField_0206A500>::SetObj  (binary VA: 0xaf5c80)
extern "C" int32_t g4w4a1_af5c80(void *g4p_a1, void *g4p_a2)
{
    static_cast<void **>(g4p_a1)[1] = g4p_a2;
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4p_a1));
}

// Function: TweakerCallback<int, DataManagerField_0206A4D0>::SetObj  (binary VA: 0xaf5d30)
extern "C" int32_t g4w4a1_af5d30(void *g4p_a1, void *g4p_a2)
{
    static_cast<void **>(g4p_a1)[1] = g4p_a2;
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4p_a1));
}

// Function: TweakerCallback<bool, DataManagerField_0206A4B8>::SetObj  (binary VA: 0xaf5dd0)
extern "C" int32_t g4w4a1_af5dd0(void *g4p_a1, void *g4p_a2)
{
    static_cast<void **>(g4p_a1)[1] = g4p_a2;
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4p_a1));
}

// Function: DataManagerTweakers::Refresh  (binary VA: 0xaff5f0)
extern "C" void g4w4a1_aff5f0(int32_t g4p_a1)
{
    RefreshDataManagerTweakers(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(g4p_a1)));
}


// ----------------------------------------------------------------------------
// Function: sub_A95100  (binary VA: 0xa95100)
// Original: sub_A95100
// ----------------------------------------------------------------------------
int sub_A95100(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Array *>(a1_raw)->DataManager::Array::CompileBin(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95170  (binary VA: 0xa95170)
// Original: sub_A95170
// ----------------------------------------------------------------------------
int sub_A95170(void *a1_ptr)
{
  reinterpret_cast<DataManager::Array *>(a1_ptr)->DataManager::Array::Refresh();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A951A0  (binary VA: 0xa951a0)
// Original: sub_A951A0
// ----------------------------------------------------------------------------
int sub_A951A0(void *a1_ptr)
{
  reinterpret_cast<DataManager::Structure *>(a1_ptr)->DataManager::Structure::Refresh();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A951E0  (binary VA: 0xa951e0)
// Original: sub_A951E0
// ----------------------------------------------------------------------------
int sub_A951E0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::BoolField *>(a1_raw)->DataManager::Structure::BoolField::CompileBin(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95220  (binary VA: 0xa95220)
// Original: sub_A95220
// ----------------------------------------------------------------------------
int sub_A95220(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::BoolField *>(a1_raw)->DataManager::Structure::BoolField::ExportBinary(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95260  (binary VA: 0xa95260)
// Original: sub_A95260
// ----------------------------------------------------------------------------
int sub_A95260(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::IntField *>(a1_raw)->DataManager::Structure::IntField::CompileBin(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95290  (binary VA: 0xa95290)
// Original: sub_A95290
// ----------------------------------------------------------------------------
int sub_A95290(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::IntField *>(a1_raw)->DataManager::Structure::IntField::ExportBinary(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A952C0  (binary VA: 0xa952c0)
// Original: sub_A952C0
// ----------------------------------------------------------------------------
int sub_A952C0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::HexField *>(a1_raw)->DataManager::Structure::HexField::CompileBin(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A952F0  (binary VA: 0xa952f0)
// Original: sub_A952F0
// ----------------------------------------------------------------------------
int sub_A952F0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::HexField *>(a1_raw)->DataManager::Structure::HexField::ExportBinary(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95320  (binary VA: 0xa95320)
// Original: sub_A95320
// ----------------------------------------------------------------------------
int sub_A95320(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::FloatField *>(a1_raw)->DataManager::Structure::FloatField::CompileBin(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95350  (binary VA: 0xa95350)
// Original: sub_A95350
// ----------------------------------------------------------------------------
int sub_A95350(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::FloatField *>(a1_raw)->DataManager::Structure::FloatField::ExportBinary(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95380  (binary VA: 0xa95380)
// Original: sub_A95380
// ----------------------------------------------------------------------------
int sub_A95380(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::StringField *>(a1_raw)->DataManager::Structure::StringField::CompileBin(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A953E0  (binary VA: 0xa953e0)
// Original: sub_A953E0
// ----------------------------------------------------------------------------
int sub_A953E0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::StringField *>(a1_raw)->DataManager::Structure::StringField::ExportBinary(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95460  (binary VA: 0xa95460)
// Original: sub_A95460
// ----------------------------------------------------------------------------
int sub_A95460(const void *a1_raw, void *a2)
{
  reinterpret_cast<DataManager::Structure::ListField *>(const_cast<void *>(a1_raw))->DataManager::Structure::ListField::ParseParams(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95480  (binary VA: 0xa95480)
// Original: sub_A95480
// ----------------------------------------------------------------------------
int sub_A95480(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(a1_raw)->DataManager::Structure::ListField::CompileBin(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A954F0  (binary VA: 0xa954f0)
// Original: sub_A954F0
// ----------------------------------------------------------------------------
int sub_A954F0(const void *a1_raw)
{
  reinterpret_cast<DataManager::Structure::ListField *>(const_cast<void *>(a1_raw))->DataManager::Structure::ListField::Refresh();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95530  (binary VA: 0xa95530)
// Original: sub_A95530
// ----------------------------------------------------------------------------
int sub_A95530(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(a1_raw)->DataManager::Structure::ListField::ExportBinary(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A955A0  (binary VA: 0xa955a0)
// Original: sub_A955A0
// ----------------------------------------------------------------------------
int sub_A955A0(const void *a1_raw)
{
  reinterpret_cast<DataManager::Structure::ListField *>(const_cast<void *>(a1_raw))->DataManager::Structure::ListField::Resolve();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A955E0  (binary VA: 0xa955e0)
// Original: sub_A955E0
// ----------------------------------------------------------------------------
int sub_A955E0(uint32_t *a1, const void *a2_ptr)
{
  reinterpret_cast<DataManager::Constant *>(a1)->DataManager::Constant::SetParentFile(reinterpret_cast<DataManager::File *>(const_cast<void *>(a2_ptr)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95620  (binary VA: 0xa95620)
// Original: sub_A95620
// ----------------------------------------------------------------------------
int sub_A95620(uint32_t *a1, const void *a2_ptr)
{
  reinterpret_cast<DataManager::Structure *>(a1)->DataManager::Structure::SetParentFile(reinterpret_cast<DataManager::File *>(const_cast<void *>(a2_ptr)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95660  (binary VA: 0xa95660)
// Original: sub_A95660
// ----------------------------------------------------------------------------
int sub_A95660(uint32_t *a1, const void *a2_ptr)
{
  reinterpret_cast<DataManager::Array *>(a1)->DataManager::Array::SetParentFile(reinterpret_cast<DataManager::File *>(const_cast<void *>(a2_ptr)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A956A0  (binary VA: 0xa956a0)
// Original: sub_A956A0
// ----------------------------------------------------------------------------
int sub_A956A0(const void *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::TweakerGetField(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A958F0  (binary VA: 0xa958f0)
// Original: sub_A958F0
// ----------------------------------------------------------------------------
void sub_A958F0(const void *a1_raw, const void *a2_raw)
{
  reinterpret_cast<DataManager::Structure::FloatRangeField *>(const_cast<void *>(a1_raw))->DataManager::Structure::FloatRangeField::Clone(reinterpret_cast<const DataManager::Structure::Field *>(a2_raw));
}

// ----------------------------------------------------------------------------
// Function: sub_A95950  (binary VA: 0xa95950)
// Original: sub_A95950
// ----------------------------------------------------------------------------
void sub_A95950(const void *a1_raw, const void *a2_raw)
{
  reinterpret_cast<DataManager::Structure::IntRangeField *>(const_cast<void *>(a1_raw))->DataManager::Structure::IntRangeField::Clone(reinterpret_cast<const DataManager::Structure::Field *>(a2_raw));
}

// ----------------------------------------------------------------------------
// Function: sub_A959B0  (binary VA: 0xa959b0)
// Original: sub_A959B0
// ----------------------------------------------------------------------------
int sub_A959B0(void *a1_ptr, glf::Self *a2)
{
  reinterpret_cast<DataManager::Structure::BoolField *>(a1_ptr)->DataManager::Structure::BoolField::SetString(reinterpret_cast<const char *>(a2), 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95A30  (binary VA: 0xa95a30)
// Original: sub_A95A30
// ----------------------------------------------------------------------------
int sub_A95A30(void *a1_ptr, char *s)
{
  reinterpret_cast<DataManager::Structure::FloatField *>(a1_ptr)->DataManager::Structure::FloatField::SetString(s, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95A70  (binary VA: 0xa95a70)
// Original: sub_A95A70
// ----------------------------------------------------------------------------
int sub_A95A70(void *a1_ptr, char *s)
{
  reinterpret_cast<DataManager::Structure::IntField *>(a1_ptr)->DataManager::Structure::IntField::SetString(s, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95C10  (binary VA: 0xa95c10)
// Original: sub_A95C10
// ----------------------------------------------------------------------------
int sub_A95C10(int a1, int a2, int a3)
{
  reinterpret_cast<const DataManager::Structure::Field *>(static_cast<uintptr_t>(a1))->DataManager::Structure::Field::WriteValue(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)), reinterpret_cast<void *>(static_cast<uintptr_t>(a3)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95CD0  (binary VA: 0xa95cd0)
// Original: sub_A95CD0
// ----------------------------------------------------------------------------
long double sub_A95CD0(const void *a1_raw)
{
  return static_cast<long double>(reinterpret_cast<const DataManager::Structure::StringField *>(a1_raw)->DataManager::Structure::StringField::GetFloat(0));
}

// ----------------------------------------------------------------------------
// Function: sub_A95D20  (binary VA: 0xa95d20)
// Original: sub_A95D20
// ----------------------------------------------------------------------------
int sub_A95D20(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::StringField *>(a1_raw)->DataManager::Structure::StringField::GetInt(0);
}

// ----------------------------------------------------------------------------
// Function: sub_A95D60  (binary VA: 0xa95d60)
// Original: sub_A95D60
// ----------------------------------------------------------------------------
int sub_A95D60(const void *a1_raw, const void *a2, void *a3)
{
  reinterpret_cast<const DataManager::Structure::FloatRangeField *>(a1_raw)->DataManager::Structure::FloatRangeField::WriteParams(const_cast<void *>(a2), a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95E50  (binary VA: 0xa95e50)
// Original: sub_A95E50
// ----------------------------------------------------------------------------
int sub_A95E50(const void *a1_raw, const void *a2, void *a3)
{
  reinterpret_cast<const DataManager::Structure::IntRangeField *>(a1_raw)->DataManager::Structure::IntRangeField::WriteParams(const_cast<void *>(a2), a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95F30  (binary VA: 0xa95f30)
// Original: sub_A95F30
// ----------------------------------------------------------------------------
int sub_A95F30(int a1, int a2)
{
  reinterpret_cast<const DataManager::Constant *>(static_cast<uintptr_t>(a1))->DataManager::Constant::UpdateXML(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A95FE0  (binary VA: 0xa95fe0)
// Original: sub_A95FE0
// ----------------------------------------------------------------------------
int sub_A95FE0(int a1, int a2)
{
  reinterpret_cast<const DataManager::Structure *>(static_cast<uintptr_t>(a1))->DataManager::Structure::UpdateXML(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A96090  (binary VA: 0xa96090)
// Original: sub_A96090
// ----------------------------------------------------------------------------
int sub_A96090(uint32_t *a1, int a2, int a3)
{
  return reinterpret_cast<const DataManager::Structure *>(a1)->DataManager::Structure::Write(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)), reinterpret_cast<void *>(static_cast<uintptr_t>(a3))) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A96350  (binary VA: 0xa96350)
// Original: sub_A96350
// ----------------------------------------------------------------------------
int sub_A96350(int a1, int a2)
{
  reinterpret_cast<const DataManager::Array *>(static_cast<uintptr_t>(a1))->DataManager::Array::UpdateXML(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A96430  (binary VA: 0xa96430)
// Original: sub_A96430
// ----------------------------------------------------------------------------
int sub_A96430(int a1, int a2, int a3)
{
  return reinterpret_cast<const DataManager::Array *>(static_cast<uintptr_t>(a1))->DataManager::Array::Write(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)), reinterpret_cast<void *>(static_cast<uintptr_t>(a3))) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A96760  (binary VA: 0xa96760)
// Original: sub_A96760
// ----------------------------------------------------------------------------
void sub_A96760(const void *a1_raw, const void *a2_raw)
{
  reinterpret_cast<DataManager::Structure::ListField *>(const_cast<void *>(a1_raw))->DataManager::Structure::ListField::Clone(reinterpret_cast<const DataManager::Structure::Field *>(a2_raw));
}

// ----------------------------------------------------------------------------
// Function: sub_A967C0  (binary VA: 0xa967c0)
// Original: sub_A967C0
// ----------------------------------------------------------------------------
int sub_A967C0(void *a1_ptr, char *s)
{
  reinterpret_cast<DataManager::Structure::HexField *>(a1_ptr)->DataManager::Structure::HexField::SetString(s, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A96840  (binary VA: 0xa96840)
// Original: sub_A96840
// ----------------------------------------------------------------------------
int sub_A96840(int a1, int a2)
{
  reinterpret_cast<TweakableXMLData *>(static_cast<uintptr_t>(a1))->TweakableXMLData::UpdateXMLValue(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A98090  (binary VA: 0xa98090)
// Original: sub_A98090
// ----------------------------------------------------------------------------
int sub_A98090(uint32_t *a1, int a2, int a3)
{
  reinterpret_cast<const DataManager::Structure::IntRangeField *>(a1)->DataManager::Structure::IntRangeField::WriteValue(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)), reinterpret_cast<void *>(static_cast<uintptr_t>(a3)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A98170  (binary VA: 0xa98170)
// Original: sub_A98170
// ----------------------------------------------------------------------------
int sub_A98170(int a1, int a2, int a3)
{
  reinterpret_cast<const DataManager::Structure::FloatRangeField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::FloatRangeField::WriteValue(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)), reinterpret_cast<void *>(static_cast<uintptr_t>(a3)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A98650  (binary VA: 0xa98650)
// Original: sub_A98650
// ----------------------------------------------------------------------------
int sub_A98650(uint32_t *a1, uint32_t *a2)
{
  reinterpret_cast<const DataManager::Structure::FlagField *>(a1)->DataManager::Structure::FlagField::GetString(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A98760  (binary VA: 0xa98760)
// Original: sub_A98760
// ----------------------------------------------------------------------------
int sub_A98760(const void *a1_raw, uint32_t *a2)
{
  reinterpret_cast<const DataManager::Structure::OidField *>(a1_raw)->DataManager::Structure::OidField::GetString(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A98800  (binary VA: 0xa98800)
// Original: sub_A98800
// ----------------------------------------------------------------------------
int sub_A98800(const void *a1_raw, uint32_t *a2)
{
  reinterpret_cast<const DataManager::Structure::EnumField *>(a1_raw)->DataManager::Structure::EnumField::GetString(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A991E0  (binary VA: 0xa991e0)
// Original: sub_A991E0
// ----------------------------------------------------------------------------
char * sub_A991E0(void *a1_ptr, char *a2)
{
  return reinterpret_cast<char *>(static_cast<uintptr_t>(reinterpret_cast<DataManager::Structure::ListField *>(a1_ptr)->DataManager::Structure::ListField::ParseValue(a2) ? 1 : 0));
}

// ----------------------------------------------------------------------------
// Function: sub_A99ED0  (binary VA: 0xa99ed0)
// Original: sub_A99ED0
// ----------------------------------------------------------------------------
int sub_A99ED0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(a1_raw)->DataManager::Structure::ListField::GetCppValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A99FC0  (binary VA: 0xa99fc0)
// Original: sub_A99FC0
// ----------------------------------------------------------------------------
int sub_A99FC0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::StringField *>(a1_raw)->DataManager::Structure::StringField::GetCppUnloader(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A060  (binary VA: 0xa9a060)
// Original: sub_A9A060
// ----------------------------------------------------------------------------
int sub_A9A060(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::StringField *>(a1_raw)->DataManager::Structure::StringField::GetCppLoader(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A100  (binary VA: 0xa9a100)
// Original: sub_A9A100
// ----------------------------------------------------------------------------
int sub_A9A100(const void *a1_raw, float a2)
{
  reinterpret_cast<DataManager::Structure::StringField *>(const_cast<void *>(a1_raw))->DataManager::Structure::StringField::SetFloat(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A170  (binary VA: 0xa9a170)
// Original: sub_A9A170
// ----------------------------------------------------------------------------
int sub_A9A170(const void *a1_raw, int a2)
{
  reinterpret_cast<DataManager::Structure::StringField *>(const_cast<void *>(a1_raw))->DataManager::Structure::StringField::SetInt(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A1E0  (binary VA: 0xa9a1e0)
// Original: sub_A9A1E0
// ----------------------------------------------------------------------------
int sub_A9A1E0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::FloatField *>(a1_raw)->DataManager::Structure::FloatField::GetString(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A250  (binary VA: 0xa9a250)
// Original: sub_A9A250
// ----------------------------------------------------------------------------
int sub_A9A250(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::HexField *>(a1_raw)->DataManager::Structure::HexField::GetString(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A2C0  (binary VA: 0xa9a2c0)
// Original: sub_A9A2C0
// ----------------------------------------------------------------------------
int sub_A9A2C0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::IntField *>(a1_raw)->DataManager::Structure::IntField::GetString(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A330  (binary VA: 0xa9a330)
// Original: sub_A9A330
// ----------------------------------------------------------------------------
int sub_A9A330(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::BoolField *>(a1_raw)->DataManager::Structure::BoolField::GetCppLoader(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A3C0  (binary VA: 0xa9a3c0)
// Original: sub_A9A3C0
// ----------------------------------------------------------------------------
int sub_A9A3C0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, ...)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::ListField::GetCppUnloader(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A4C0  (binary VA: 0xa9a4c0)
// Original: sub_A9A4C0
// ----------------------------------------------------------------------------
int sub_A9A4C0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, ...)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::ListField::GetCppLoader(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A5E0  (binary VA: 0xa9a5e0)
// Original: sub_A9A5E0
// ----------------------------------------------------------------------------
char * sub_A9A5E0(const void *a1_raw, char *s)
{
  reinterpret_cast<DataManager::Structure::OidField *>(const_cast<void *>(a1_raw))->DataManager::Structure::OidField::SetString(s, 0);
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A680  (binary VA: 0xa9a680)
// Original: sub_A9A680
// ----------------------------------------------------------------------------
int sub_A9A680(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::EnumField *>(a1_raw)->DataManager::Structure::EnumField::GetCppValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A720  (binary VA: 0xa9a720)
// Original: sub_A9A720
// ----------------------------------------------------------------------------
int sub_A9A720(const void *a1_raw, int *a2)
{
  reinterpret_cast<const DataManager::Structure::FlagField *>(a1_raw)->DataManager::Structure::FlagField::GetCppValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9F050  (binary VA: 0xa9f050)
// Original: sub_A9F050
// ----------------------------------------------------------------------------
int sub_A9F050(uint32_t *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(a1)->DataManager::Structure::ListField::CompileHpp(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9F180  (binary VA: 0xa9f180)
// Original: sub_A9F180
// ----------------------------------------------------------------------------
int sub_A9F180(int a1, int a2)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::ListField::CompileCppUnload(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9F460  (binary VA: 0xa9f460)
// Original: sub_A9F460
// ----------------------------------------------------------------------------
int sub_A9F460(uint32_t *a1, int a2)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(a1)->DataManager::Structure::ListField::CompileCppLoad(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9F6C0  (binary VA: 0xa9f6c0)
// Original: sub_A9F6C0
// ----------------------------------------------------------------------------
int sub_A9F6C0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(a1_raw)->DataManager::Structure::ListField::CompileCppInit(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9F7E0  (binary VA: 0xa9f7e0)
// Original: sub_A9F7E0
// ----------------------------------------------------------------------------
int sub_A9F7E0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::StringField *>(a1_raw)->DataManager::Structure::StringField::CompileCppUnload(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9F960  (binary VA: 0xa9f960)
// Original: sub_A9F960
// ----------------------------------------------------------------------------
int sub_A9F960(int a1, int a2)
{
  reinterpret_cast<const DataManager::Structure::StringField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::StringField::CompileCppLoad(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9FB40  (binary VA: 0xa9fb40)
// Original: sub_A9FB40
// ----------------------------------------------------------------------------
int sub_A9FB40(int a1, int a2)
{
  reinterpret_cast<const DataManager::Structure::BoolField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::BoolField::CompileCppLoad(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9FC40  (binary VA: 0xa9fc40)
// Original: sub_A9FC40
// ----------------------------------------------------------------------------
int sub_A9FC40(uint32_t *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::CompileHpp(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A9FD00  (binary VA: 0xa9fd00)
// Original: sub_A9FD00
// ----------------------------------------------------------------------------
int sub_A9FD00(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::Field *>(a1_raw)->DataManager::Structure::Field::CompileCppLoad(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AA08C0  (binary VA: 0xaa08c0)
// Original: sub_AA08C0
// ----------------------------------------------------------------------------
int sub_AA08C0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Array *>(a1_raw)->DataManager::Array::CompileMapper(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AA0A20  (binary VA: 0xaa0a20)
// Original: sub_AA0A20
// ----------------------------------------------------------------------------
int sub_AA0A20(uint32_t *a1, int *a2, int a3, ...)
{
  reinterpret_cast<const DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::CompileCppInit(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AB9AD0  (binary VA: 0xab9ad0)
// Original: sub_AB9AD0
// ----------------------------------------------------------------------------
int sub_AB9AD0(const void *a1_ptr, char *a2)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<const DataManager::Array::Entry *>(a1_ptr)->DataManager::Array::Entry::_GetField(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_AB9E50  (binary VA: 0xab9e50)
// Original: sub_AB9E50
// ----------------------------------------------------------------------------
int sub_AB9E50(const void *a1_ptr, char *a2)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<const DataManager::Structure *>(a1_ptr)->DataManager::Structure::_GetField(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_ABB5A0  (binary VA: 0xabb5a0)
// Original: sub_ABB5A0
// ----------------------------------------------------------------------------
int sub_ABB5A0(int a1, void *a2)
{
  return reinterpret_cast<DataManager::Structure *>(static_cast<uintptr_t>(a1))->DataManager::Structure::ParseFields(a2) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_ABB800  (binary VA: 0xabb800)
// Original: sub_ABB800
// ----------------------------------------------------------------------------
int sub_ABB800(int a1, char *s, char *a3, char *a4, char *a5)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<DataManager::Structure *>(static_cast<uintptr_t>(a1))->DataManager::Structure::AddField(s, a3, a4, a5)));
}

// ----------------------------------------------------------------------------
// Function: sub_ABBD70  (binary VA: 0xabbd70)
// Original: sub_ABBD70
// ----------------------------------------------------------------------------
int sub_ABBD70(const void *a1_raw, uint32_t *a2)
{
  reinterpret_cast<DataManager::Structure::IntRangeField *>(const_cast<void *>(a1_raw))->DataManager::Structure::IntRangeField::ParseParams(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_ABBFF0  (binary VA: 0xabbff0)
// Original: sub_ABBFF0
// ----------------------------------------------------------------------------
int sub_ABBFF0(const void *a1_raw, uint32_t *a2)
{
  reinterpret_cast<DataManager::Structure::FloatRangeField *>(const_cast<void *>(a1_raw))->DataManager::Structure::FloatRangeField::ParseParams(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_ABF5B0  (binary VA: 0xabf5b0)
// Original: sub_ABF5B0
// ----------------------------------------------------------------------------
long double sub_ABF5B0(const void *a1_raw)
{
  return static_cast<long double>(reinterpret_cast<const DataManager::Constant::Value *>(a1_raw)->DataManager::Constant::Value::TweakerGetValue());
}

// ----------------------------------------------------------------------------
// Function: sub_ABF830  (binary VA: 0xabf830)
// Original: sub_ABF830
// ----------------------------------------------------------------------------
int * sub_ABF830(uint32_t *a1, int a2, int a3)
{
  reinterpret_cast<const DataManager::Constant *>(a1)->DataManager::Constant::Write(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)), reinterpret_cast<void *>(static_cast<uintptr_t>(a3)));
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_AC0510  (binary VA: 0xac0510)
// Original: sub_AC0510
// ----------------------------------------------------------------------------
int sub_AC0510(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::OidField *>(a1)->DataManager::Structure::OidField::Resolve();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AC1650  (binary VA: 0xac1650)
// Original: sub_AC1650
// ----------------------------------------------------------------------------
int sub_AC1650(const void *a1_raw, uint32_t *a2)
{
  reinterpret_cast<DataManager::Structure::Field *>(const_cast<void *>(a1_raw))->DataManager::Structure::Field::TweakerSetField(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AC7880  (binary VA: 0xac7880)
// Original: sub_AC7880
// ----------------------------------------------------------------------------
char * sub_AC7880(uint32_t *a1, char *a2)
{
  reinterpret_cast<DataManager::Structure::FlagField *>(a1)->DataManager::Structure::FlagField::SetString(a2, 0);
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_AC8880  (binary VA: 0xac8880)
// Original: sub_AC8880
// ----------------------------------------------------------------------------
int sub_AC8880(void *a1_ptr, void *a2)
{
  uint32_t *field = static_cast<uint32_t *>(a1_ptr);
  char *fieldName = reinterpret_cast<char *>(static_cast<uintptr_t>(field[10]));
  uint32_t *val = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
  sub_AC8470(val, static_cast<int>(reinterpret_cast<uintptr_t>(a2)), fieldName);
  uint32_t *cb = AllocTweakerCallback<TweakerCallback<bool, DataManagerField_0206A4B8>>(field);
  cb[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_A956D0));
  cb[8] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AC1390));
  AttachTweakerCallback(val, cb);
  field[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val));
  return static_cast<int>(reinterpret_cast<uintptr_t>(val));
}

// ----------------------------------------------------------------------------
// Function: sub_AC8DA0  (binary VA: 0xac8da0)
// Original: sub_AC8DA0
// ----------------------------------------------------------------------------
int sub_AC8DA0(void *a1_ptr, void *a2)
{
  uint32_t *field = static_cast<uint32_t *>(a1_ptr);
  char *fieldName = reinterpret_cast<char *>(static_cast<uintptr_t>(field[10]));
  uint32_t *val = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
  sub_AC8990(val, static_cast<int>(reinterpret_cast<uintptr_t>(a2)), fieldName);
  uint32_t *cb = AllocTweakerCallback<TweakerCallback<int32_t, DataManagerField_0206A4D0>>(field);
  cb[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_A956F0));
  cb[8] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AC10D0));
  AttachTweakerCallback(val, cb);
  field[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val));
  return static_cast<int>(reinterpret_cast<uintptr_t>(val));
}

// ----------------------------------------------------------------------------
// Function: sub_AC94F0  (binary VA: 0xac94f0)
// Original: sub_AC94F0
// ----------------------------------------------------------------------------
int sub_AC94F0(void *a1_ptr, void *a2)
{
  uint32_t *field = static_cast<uint32_t *>(a1_ptr);
  char *fieldName = reinterpret_cast<char *>(static_cast<uintptr_t>(field[10]));
  uint32_t *val = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
  sub_AC90E0(val, static_cast<int>(reinterpret_cast<uintptr_t>(a2)), fieldName);
  uint32_t *cb = AllocTweakerCallback<TweakerCallback<float, DataManagerField_0206A500>>(field);
  cb[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_A95770));
  cb[8] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AC0E10));
  AttachTweakerCallback(val, cb);
  field[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val));
  return static_cast<int>(reinterpret_cast<uintptr_t>(val));
}

// ----------------------------------------------------------------------------
// Function: sub_AC9830  (binary VA: 0xac9830)
// Original: sub_AC9830
// ----------------------------------------------------------------------------
int sub_AC9830(void *a1_ptr, void *a2)
{
  uint32_t *constVal = static_cast<uint32_t *>(a1_ptr);
  char *valueName = reinterpret_cast<char *>(static_cast<uintptr_t>(constVal[6]));
  uint32_t *val = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
  sub_AC90E0(val, static_cast<int>(reinterpret_cast<uintptr_t>(a2)), valueName);
  uint32_t *cb = AllocTweakerCallback<TweakerCallback<float, DataManagerField_0206A5D8>>(constVal);
  cb[2] = 9u;  // virtual slot [2] (+8): DataManager::Constant::Value::TweakerGetValue
  cb[8] = 13u; // virtual slot [3] (+12): DataManager::Constant::Value::TweakerSetValue
  AttachTweakerCallback(val, cb);
  return static_cast<int>(reinterpret_cast<uintptr_t>(val));
}

// ----------------------------------------------------------------------------
// Function: sub_ACAB30  (binary VA: 0xacab30)
// Original: sub_ACAB30
// ----------------------------------------------------------------------------
int sub_ACAB30(int a1, int a2)
{
  uint32_t *field = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1));
  char *fieldName = reinterpret_cast<char *>(static_cast<uintptr_t>(field[10]));
  uint32_t *val = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
  sub_AC9930(val, a2, fieldName);
  uint32_t *cb = AllocTweakerCallback<TweakerCallback<G4CowStringSlot, Owner_0206A4A0>>(field);
  sub_A969E0(cb + 4, 129, 0); // virtual slot [32] (+128): Field::TweakerGetField
  sub_A96A10(cb + 6, 133, 0); // virtual slot [33] (+132): Field::TweakerSetField
  AttachTweakerCallback(val, cb);
  field[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val));
  return static_cast<int>(reinterpret_cast<uintptr_t>(val));
}

// ----------------------------------------------------------------------------
// Function: sub_ACAC60  (binary VA: 0xacac60)
// Original: sub_ACAC60
// ----------------------------------------------------------------------------
int sub_ACAC60(int a1, int a2)
{
  uint32_t *field = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1));
  char *fieldName = reinterpret_cast<char *>(static_cast<uintptr_t>(field[10]));
  uint32_t *val = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
  sub_AC9930(val, a2, fieldName);
  uint32_t *cb = AllocTweakerCallback<TweakerCallback<G4CowStringSlot, Owner_0206A4E8>>(field);
  sub_A96A40(cb + 4, static_cast<int>(reinterpret_cast<uintptr_t>(&sub_A95710)), 0);
  sub_A96A70(cb + 6, static_cast<int>(reinterpret_cast<uintptr_t>(&sub_A95740)), 0);
  AttachTweakerCallback(val, cb);
  field[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val));
  return static_cast<int>(reinterpret_cast<uintptr_t>(val));
}

// ----------------------------------------------------------------------------
// Function: sub_ACAD90  (binary VA: 0xacad90)
// Original: sub_ACAD90
// ----------------------------------------------------------------------------
int sub_ACAD90(uint32_t *a1, int a2)
{
  char *fieldName = reinterpret_cast<char *>(static_cast<uintptr_t>(a1[10]));
  uint32_t *val = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
  sub_AC9930(val, a2, fieldName);
  a1[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val));
  uint32_t *cb = AllocTweakerCallback<TweakerCallback<G4CowStringSlot, Owner_0206A578>>(a1);
  sub_A96B00(cb + 4, static_cast<int>(reinterpret_cast<uintptr_t>(&sub_A95800)), 0);
  sub_A96B30(cb + 6, static_cast<int>(reinterpret_cast<uintptr_t>(&sub_AC1DF0)), 0);
  AttachTweakerCallback(val, cb);
  if (a1[2] == 0)
    return 0;
  int32_t resolvedVal = reinterpret_cast<const DataManager::Structure::Field *>(a1)->GetInt(0);
  sub_AFD420(static_cast<int>(a1[2]), const_cast<char *>("ResolvedValue='%d'"), resolvedVal);
  return static_cast<int>(a1[2]);
}

// ----------------------------------------------------------------------------
// Function: sub_ACAEE0  (binary VA: 0xacaee0)
// Original: sub_ACAEE0
// ----------------------------------------------------------------------------
int sub_ACAEE0(int a1, int a2)
{
  uint32_t *field = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1));
  char *fieldName = reinterpret_cast<char *>(static_cast<uintptr_t>(field[10]));
  uint32_t *val = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
  sub_AC9930(val, a2, fieldName);
  field[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val));
  uint32_t *cb = AllocTweakerCallback<TweakerCallback<G4CowStringSlot, Owner_0206A5C0>>(field);
  sub_A96BC0(cb + 4, static_cast<int>(reinterpret_cast<uintptr_t>(&sub_A99E90)), 0);
  sub_A96BF0(cb + 6, static_cast<int>(reinterpret_cast<uintptr_t>(&sub_AC08D0)), 0);
  AttachTweakerCallback(val, cb);
  return static_cast<int>(field[2]);
}

// ----------------------------------------------------------------------------
// Function: sub_ACB020  (binary VA: 0xacb020)
// Original: sub_ACB020
// ----------------------------------------------------------------------------
int sub_ACB020(uint32_t *a1, int a2)
{
  const char *debugStr = reinterpret_cast<const char *>(static_cast<uintptr_t>(a1[3]));
  char *fieldName = reinterpret_cast<char *>(static_cast<uintptr_t>(a1[10]));
  if (*reinterpret_cast<const uint32_t *>(debugStr - 12) == 0)
  {
    uint32_t *val = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
    sub_AC9930(val, a2, fieldName);
    a1[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val));
    uint32_t *cb = AllocTweakerCallback<TweakerCallback<G4CowStringSlot, Owner_0206A5A8>>(a1);
    sub_A96B60(cb + 4, static_cast<int>(reinterpret_cast<uintptr_t>(&sub_A95830)), 0);
    sub_A96B90(cb + 6, static_cast<int>(reinterpret_cast<uintptr_t>(&sub_AC20C0)), 0);
    AttachTweakerCallback(val, cb);
  }
  else
  {
    uint32_t *rangeVal = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x60u)));
    sub_8B8D00(rangeVal, a2, fieldName, nullptr);
    a1[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rangeVal));
    g4_std::string::assign(
        reinterpret_cast<const void **>(rangeVal + 20),
        reinterpret_cast<int *>(const_cast<char *>(debugStr)),
        static_cast<unsigned int>(std::strlen(debugStr)));
    *reinterpret_cast<uint8_t *>(rangeVal + 18) = 0;

    uint32_t *rangeCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A458>>(
        xmldata::DataManager::GetInstance());
    rangeCb[14] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AD3610));
    rangeCb[16] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rangeVal));
    AttachTweakerCallback(rangeVal, rangeCb);

    uint32_t *valCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A590>>(a1);
    valCb[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_A99850));
    valCb[8] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AC23A0));
    AttachTweakerCallback(rangeVal, valCb);

    SelectFilteredRangeItem(rangeVal, reinterpret_cast<const char *>(static_cast<uintptr_t>(a1[16])));
  }
  int32_t resolvedVal = reinterpret_cast<const DataManager::Structure::Field *>(a1)->GetInt(0);
  sub_AFD420(static_cast<int>(a1[2]), const_cast<char *>("ResolvedValue='%d'"), resolvedVal);
  return static_cast<int>(a1[2]);
}

// ----------------------------------------------------------------------------
// Function: sub_ACB460  (binary VA: 0xacb460)
// Original: sub_ACB460
// ----------------------------------------------------------------------------
int sub_ACB460(uint32_t *a1, int a2)
{
  const char *debugStr = reinterpret_cast<const char *>(static_cast<uintptr_t>(a1[3]));
  char *fieldName = reinterpret_cast<char *>(static_cast<uintptr_t>(a1[10]));
  if (*reinterpret_cast<const uint32_t *>(debugStr - 12) == 0)
  {
    uint32_t *val = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x20u)));
    sub_AC9930(val, a2, fieldName);
    a1[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val));
    uint32_t *cb = AllocTweakerCallback<TweakerCallback<G4CowStringSlot, Owner_0206A560>>(a1);
    sub_A96AA0(cb + 4, static_cast<int>(reinterpret_cast<uintptr_t>(&sub_A957D0)), 0);
    sub_A96AD0(cb + 6, static_cast<int>(reinterpret_cast<uintptr_t>(&g4w4a1_ac2ab0)), 0);
    AttachTweakerCallback(val, cb);
  }
  else
  {
    uint32_t *rangeVal = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x60u)));
    sub_8B8D00(rangeVal, a2, fieldName, nullptr);
    a1[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rangeVal));
    g4_std::string::assign(
        reinterpret_cast<const void **>(rangeVal + 20),
        reinterpret_cast<int *>(const_cast<char *>(debugStr)),
        static_cast<unsigned int>(std::strlen(debugStr)));
    *reinterpret_cast<uint8_t *>(rangeVal + 18) = 0;

    uint32_t *rangeCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A458>>(
        xmldata::DataManager::GetInstance());
    rangeCb[14] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_AD3410));
    rangeCb[16] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rangeVal));
    AttachTweakerCallback(rangeVal, rangeCb);

    uint32_t *valCb = AllocTweakerCallback<TweakerCallback<int32_t, Owner_0206A548>>(a1);
    valCb[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_A997B0));
    valCb[8] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&g4w4a1_ac2740));
    AttachTweakerCallback(rangeVal, valCb);

    SelectFilteredRangeItem(rangeVal, reinterpret_cast<const char *>(static_cast<uintptr_t>(a1[16])));
  }
  float resolvedVal = static_cast<float>(reinterpret_cast<const DataManager::Structure::Field *>(a1)->GetFloat(0));
  sub_AFD420(static_cast<int>(a1[2]), const_cast<char *>("ResolvedValue='%f'"), static_cast<double>(resolvedVal));
  return static_cast<int>(a1[2]);
}

// ----------------------------------------------------------------------------
// Function: sub_ACBAB0  (binary VA: 0xacbab0)
// Original: sub_ACBAB0
// ----------------------------------------------------------------------------
void sub_ACBAB0(uint32_t *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure *>(a1)->DataManager::Structure::CompileBin(a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AD52F0  (binary VA: 0xad52f0)
// Original: sub_AD52F0
// ----------------------------------------------------------------------------
int sub_AD52F0(uint32_t *a1)
{
  return reinterpret_cast<DataManager::File *>(a1)->DataManager::File::NewResourceDetected() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AD53A0  (binary VA: 0xad53a0)
// Original: sub_AD53A0
// ----------------------------------------------------------------------------
int sub_AD53A0(uint32_t *a1, int a2)
{
  return reinterpret_cast<DataManager::Structure *>(a1)->DataManager::Structure::Parse(reinterpret_cast<const void *>(static_cast<uintptr_t>(a2))) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AD55D0  (binary VA: 0xad55d0)
// Original: sub_AD55D0
// ----------------------------------------------------------------------------
int sub_AD55D0(void *a1_ptr)
{
  reinterpret_cast<DataManager::Array *>(a1_ptr)->DataManager::Array::Clear();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_ADC100  (binary VA: 0xadc100)
// Original: sub_ADC100
// ----------------------------------------------------------------------------
int sub_ADC100(int a1, char *a2, char *a3, char *a4)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<DataManager::Array *>(static_cast<uintptr_t>(a1))->DataManager::Array::AddEntry(a2, a3, a4)));
}

// ----------------------------------------------------------------------------
// Function: sub_AF47A0  (binary VA: 0xaf47a0)
// Original: sub_AF47A0
// ----------------------------------------------------------------------------
int sub_AF47A0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF49B0  (binary VA: 0xaf49b0)
// Original: sub_AF49B0
// ----------------------------------------------------------------------------
int sub_AF49B0(int a1)
{
  return sub_AF49C0(reinterpret_cast<const void *>(static_cast<uintptr_t>(a1 - 20)));
}

// ----------------------------------------------------------------------------
// Function: sub_AF49C0  (binary VA: 0xaf49c0)
// Original: sub_AF49C0
// ----------------------------------------------------------------------------
int sub_AF49C0(const void *a1_ptr)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<const DataManager::File *>(a1_ptr)->DataManager::File::GetTweakerRangeName()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF49D0  (binary VA: 0xaf49d0)
// Original: sub_AF49D0
// ----------------------------------------------------------------------------
int sub_AF49D0(int a1, int a2)
{
  reinterpret_cast<DataManager::ParentFile *>(static_cast<uintptr_t>(a1))->DataManager::ParentFile::SetParentFile(reinterpret_cast<DataManager::File *>(static_cast<uintptr_t>(a2)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4A60  (binary VA: 0xaf4a60)
// Original: sub_AF4A60
// ----------------------------------------------------------------------------
int sub_AF4A60(int a1)
{
  return sub_AF4A70(reinterpret_cast<const void *>(static_cast<uintptr_t>(a1 - 12)));
}

// ----------------------------------------------------------------------------
// Function: sub_AF4A70  (binary VA: 0xaf4a70)
// Original: sub_AF4A70
// ----------------------------------------------------------------------------
int sub_AF4A70(const void *a1_ptr)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<const DataManager::Constant *>(a1_ptr)->DataManager::Constant::GetTweakerRangeName()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF4A80  (binary VA: 0xaf4a80)
// Original: sub_AF4A80
// ----------------------------------------------------------------------------
int sub_AF4A80(const void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<const DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::Clone()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF4AD0  (binary VA: 0xaf4ad0)
// Original: sub_AF4AD0
// ----------------------------------------------------------------------------
int sub_AF4AD0(void *a1, const void *a2)
{
  return reinterpret_cast<DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::ParseValue(reinterpret_cast<const char *>(a2)) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4B20  (binary VA: 0xaf4b20)
// Original: sub_AF4B20
// ----------------------------------------------------------------------------
int sub_AF4B20()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4B30  (binary VA: 0xaf4b30)
// Original: sub_AF4B30
// ----------------------------------------------------------------------------
int sub_AF4B30(const void *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::GetCompiledValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4B60  (binary VA: 0xaf4b60)
// Original: sub_AF4B60
// ----------------------------------------------------------------------------
int sub_AF4B60(const void *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::GetCppValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4BB0  (binary VA: 0xaf4bb0)
// Original: sub_AF4BB0
// ----------------------------------------------------------------------------
int sub_AF4BB0(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::BoolField *>(a1_raw)->DataManager::Structure::BoolField::GetBool(0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4BC0  (binary VA: 0xaf4bc0)
// Original: sub_AF4BC0
// ----------------------------------------------------------------------------
int sub_AF4BC0(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::BoolField *>(a1_raw)->DataManager::Structure::BoolField::GetInt(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4BD0  (binary VA: 0xaf4bd0)
// Original: sub_AF4BD0
// ----------------------------------------------------------------------------
long double sub_AF4BD0(int a1)
{
  return static_cast<long double>(reinterpret_cast<const DataManager::Structure::BoolField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::BoolField::GetFloat(0));
}

// ----------------------------------------------------------------------------
// Function: sub_AF4BF0  (binary VA: 0xaf4bf0)
// Original: sub_AF4BF0
// ----------------------------------------------------------------------------
int sub_AF4BF0(void *a1_ptr, char a2)
{
  reinterpret_cast<DataManager::Structure::BoolField *>(a1_ptr)->DataManager::Structure::BoolField::SetBool(a2 != 0, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C00  (binary VA: 0xaf4c00)
// Original: sub_AF4C00
// ----------------------------------------------------------------------------
int sub_AF4C00(void *a1_ptr, int a2)
{
  reinterpret_cast<DataManager::Structure::BoolField *>(a1_ptr)->DataManager::Structure::BoolField::SetInt(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C10  (binary VA: 0xaf4c10)
// Original: sub_AF4C10
// ----------------------------------------------------------------------------
int sub_AF4C10(void *a1_ptr, float a2)
{
  reinterpret_cast<DataManager::Structure::BoolField *>(a1_ptr)->DataManager::Structure::BoolField::SetFloat(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C40  (binary VA: 0xaf4c40)
// Original: sub_AF4C40
// ----------------------------------------------------------------------------
const char * sub_AF4C40()
{
  return "bool";
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C60  (binary VA: 0xaf4c60)
// Original: sub_AF4C60
// ----------------------------------------------------------------------------
bool sub_AF4C60(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::IntField *>(a1_raw)->DataManager::Structure::IntField::GetBool(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C70  (binary VA: 0xaf4c70)
// Original: sub_AF4C70
// ----------------------------------------------------------------------------
int sub_AF4C70(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::IntField *>(a1_raw)->DataManager::Structure::IntField::GetInt(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C80  (binary VA: 0xaf4c80)
// Original: sub_AF4C80
// ----------------------------------------------------------------------------
long double sub_AF4C80(int a1)
{
  return static_cast<long double>(reinterpret_cast<const DataManager::Structure::IntField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::IntField::GetFloat(0));
}

// ----------------------------------------------------------------------------
// Function: sub_AF4CA0  (binary VA: 0xaf4ca0)
// Original: sub_AF4CA0
// ----------------------------------------------------------------------------
int sub_AF4CA0(void *a1_ptr, uint8_t a2)
{
  reinterpret_cast<DataManager::Structure::IntField *>(a1_ptr)->DataManager::Structure::IntField::SetBool(a2 != 0, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4CB0  (binary VA: 0xaf4cb0)
// Original: sub_AF4CB0
// ----------------------------------------------------------------------------
int sub_AF4CB0(void *a1_ptr, int a2)
{
  reinterpret_cast<DataManager::Structure::IntField *>(a1_ptr)->DataManager::Structure::IntField::SetInt(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4CC0  (binary VA: 0xaf4cc0)
// Original: sub_AF4CC0
// ----------------------------------------------------------------------------
int sub_AF4CC0(void *a1_ptr, float a2)
{
  reinterpret_cast<DataManager::Structure::IntField *>(a1_ptr)->DataManager::Structure::IntField::SetFloat(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4CD0  (binary VA: 0xaf4cd0)
// Original: sub_AF4CD0
// ----------------------------------------------------------------------------
const char * sub_AF4CD0()
{
  return "int";
}

// ----------------------------------------------------------------------------
// Function: sub_AF4CF0  (binary VA: 0xaf4cf0)
// Original: sub_AF4CF0
// ----------------------------------------------------------------------------
bool sub_AF4CF0(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::HexField *>(a1_raw)->DataManager::Structure::HexField::GetBool(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D00  (binary VA: 0xaf4d00)
// Original: sub_AF4D00
// ----------------------------------------------------------------------------
int sub_AF4D00(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::HexField *>(a1_raw)->DataManager::Structure::HexField::GetInt(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D10  (binary VA: 0xaf4d10)
// Original: sub_AF4D10
// ----------------------------------------------------------------------------
long double sub_AF4D10(const void *a1_raw)
{
  return static_cast<long double>(reinterpret_cast<const DataManager::Structure::HexField *>(a1_raw)->DataManager::Structure::HexField::GetFloat(0));
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D50  (binary VA: 0xaf4d50)
// Original: sub_AF4D50
// ----------------------------------------------------------------------------
int sub_AF4D50(void *a1_ptr, uint8_t a2)
{
  reinterpret_cast<DataManager::Structure::HexField *>(a1_ptr)->DataManager::Structure::HexField::SetBool(a2 != 0, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D60  (binary VA: 0xaf4d60)
// Original: sub_AF4D60
// ----------------------------------------------------------------------------
int sub_AF4D60(void *a1_ptr, int a2)
{
  reinterpret_cast<DataManager::Structure::HexField *>(a1_ptr)->DataManager::Structure::HexField::SetInt(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D70  (binary VA: 0xaf4d70)
// Original: sub_AF4D70
// ----------------------------------------------------------------------------
int sub_AF4D70(void *a1_ptr, float a2)
{
  reinterpret_cast<DataManager::Structure::HexField *>(a1_ptr)->DataManager::Structure::HexField::SetFloat(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D80  (binary VA: 0xaf4d80)
// Original: sub_AF4D80
// ----------------------------------------------------------------------------
const char * sub_AF4D80()
{
  return "unsigned int";
}

// ----------------------------------------------------------------------------
// Function: sub_AF4DA0  (binary VA: 0xaf4da0)
// Original: sub_AF4DA0
// ----------------------------------------------------------------------------
bool sub_AF4DA0(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::FloatField *>(a1_raw)->DataManager::Structure::FloatField::GetBool(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4DB0  (binary VA: 0xaf4db0)
// Original: sub_AF4DB0
// ----------------------------------------------------------------------------
int sub_AF4DB0(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::FloatField *>(a1_raw)->DataManager::Structure::FloatField::GetInt(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4DC0  (binary VA: 0xaf4dc0)
// Original: sub_AF4DC0
// ----------------------------------------------------------------------------
long double sub_AF4DC0(int a1)
{
  return static_cast<long double>(reinterpret_cast<const DataManager::Structure::FloatField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::FloatField::GetFloat(0));
}

// ----------------------------------------------------------------------------
// Function: sub_AF4DD0  (binary VA: 0xaf4dd0)
// Original: sub_AF4DD0
// ----------------------------------------------------------------------------
int sub_AF4DD0(const void *a1_raw, char a2)
{
  reinterpret_cast<DataManager::Structure::FloatField *>(const_cast<void *>(a1_raw))->DataManager::Structure::FloatField::SetBool(a2 != 0, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4DF0  (binary VA: 0xaf4df0)
// Original: sub_AF4DF0
// ----------------------------------------------------------------------------
int sub_AF4DF0(void *a1_ptr, int a2)
{
  reinterpret_cast<DataManager::Structure::FloatField *>(a1_ptr)->DataManager::Structure::FloatField::SetInt(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4E10  (binary VA: 0xaf4e10)
// Original: sub_AF4E10
// ----------------------------------------------------------------------------
int sub_AF4E10(int a1, int a2)
{
  float v = 0.0f;
  std::memcpy(&v, &a2, sizeof(v));
  reinterpret_cast<DataManager::Structure::FloatField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::FloatField::SetFloat(v, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4E20  (binary VA: 0xaf4e20)
// Original: sub_AF4E20
// ----------------------------------------------------------------------------
const char * sub_AF4E20()
{
  return "float";
}

// ----------------------------------------------------------------------------
// Function: sub_AF4E40  (binary VA: 0xaf4e40)
// Original: sub_AF4E40
// ----------------------------------------------------------------------------
uint32_t * sub_AF4E40(uint32_t *a1, uint8_t a2)
{
  reinterpret_cast<DataManager::Structure::IntRangeField *>(a1)->DataManager::Structure::IntRangeField::SetBool(a2 != 0, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4E60  (binary VA: 0xaf4e60)
// Original: sub_AF4E60
// ----------------------------------------------------------------------------
uint32_t * sub_AF4E60(uint32_t *a1, int a2)
{
  reinterpret_cast<DataManager::Structure::IntRangeField *>(a1)->DataManager::Structure::IntRangeField::SetInt(a2, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4E80  (binary VA: 0xaf4e80)
// Original: sub_AF4E80
// ----------------------------------------------------------------------------
uint32_t * sub_AF4E80(uint32_t *a1, float a2)
{
  reinterpret_cast<DataManager::Structure::IntRangeField *>(a1)->DataManager::Structure::IntRangeField::SetFloat(a2, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4EB0  (binary VA: 0xaf4eb0)
// Original: sub_AF4EB0
// ----------------------------------------------------------------------------
float * sub_AF4EB0(float *a1, char a2)
{
  reinterpret_cast<DataManager::Structure::FloatRangeField *>(a1)->DataManager::Structure::FloatRangeField::SetBool(a2 != 0, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4EF0  (binary VA: 0xaf4ef0)
// Original: sub_AF4EF0
// ----------------------------------------------------------------------------
float * sub_AF4EF0(float *a1, int a2)
{
  reinterpret_cast<DataManager::Structure::FloatRangeField *>(a1)->DataManager::Structure::FloatRangeField::SetInt(a2, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4F10  (binary VA: 0xaf4f10)
// Original: sub_AF4F10
// ----------------------------------------------------------------------------
float * sub_AF4F10(float *a1, float a2)
{
  reinterpret_cast<DataManager::Structure::FloatRangeField *>(a1)->DataManager::Structure::FloatRangeField::SetFloat(a2, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4F30  (binary VA: 0xaf4f30)
// Original: sub_AF4F30
// ----------------------------------------------------------------------------
bool sub_AF4F30(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::StringField *>(a1_raw)->DataManager::Structure::StringField::GetBool(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4F40  (binary VA: 0xaf4f40)
// Original: sub_AF4F40
// ----------------------------------------------------------------------------
const char * sub_AF4F40()
{
  return "const char*";
}

// ----------------------------------------------------------------------------
// Function: sub_AF4F60  (binary VA: 0xaf4f60)
// Original: sub_AF4F60
// ----------------------------------------------------------------------------
int sub_AF4F60(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::EnumField *>(a1)->DataManager::Structure::EnumField::Refresh();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4FB0  (binary VA: 0xaf4fb0)
// Original: sub_AF4FB0
// ----------------------------------------------------------------------------
bool sub_AF4FB0(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::EnumField *>(a1_raw)->DataManager::Structure::EnumField::GetBool(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4FC0  (binary VA: 0xaf4fc0)
// Original: sub_AF4FC0
// ----------------------------------------------------------------------------
int sub_AF4FC0(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::EnumField *>(a1_raw)->DataManager::Structure::EnumField::GetInt(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4FD0  (binary VA: 0xaf4fd0)
// Original: sub_AF4FD0
// ----------------------------------------------------------------------------
long double sub_AF4FD0(const void *a1_raw)
{
  return static_cast<long double>(reinterpret_cast<const DataManager::Structure::EnumField *>(a1_raw)->DataManager::Structure::EnumField::GetFloat(0));
}

// ----------------------------------------------------------------------------
// Function: sub_AF5020  (binary VA: 0xaf5020)
// Original: sub_AF5020
// ----------------------------------------------------------------------------
int sub_AF5020(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::FlagField *>(a1)->DataManager::Structure::FlagField::Refresh();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5070  (binary VA: 0xaf5070)
// Original: sub_AF5070
// ----------------------------------------------------------------------------
bool sub_AF5070(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::FlagField *>(a1_raw)->DataManager::Structure::FlagField::GetBool(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5080  (binary VA: 0xaf5080)
// Original: sub_AF5080
// ----------------------------------------------------------------------------
int sub_AF5080(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::FlagField *>(a1_raw)->DataManager::Structure::FlagField::GetInt(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5090  (binary VA: 0xaf5090)
// Original: sub_AF5090
// ----------------------------------------------------------------------------
long double sub_AF5090(const void *a1_raw)
{
  return static_cast<long double>(reinterpret_cast<const DataManager::Structure::FlagField *>(a1_raw)->DataManager::Structure::FlagField::GetFloat(0));
}

// ----------------------------------------------------------------------------
// Function: sub_AF50E0  (binary VA: 0xaf50e0)
// Original: sub_AF50E0
// ----------------------------------------------------------------------------
int sub_AF50E0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::OidField *>(a1)->DataManager::Structure::OidField::Refresh();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5130  (binary VA: 0xaf5130)
// Original: sub_AF5130
// ----------------------------------------------------------------------------
bool sub_AF5130(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::OidField *>(a1_raw)->DataManager::Structure::OidField::GetBool(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5140  (binary VA: 0xaf5140)
// Original: sub_AF5140
// ----------------------------------------------------------------------------
int sub_AF5140(const void *a1_raw)
{
  return reinterpret_cast<const DataManager::Structure::OidField *>(a1_raw)->DataManager::Structure::OidField::GetInt(0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5150  (binary VA: 0xaf5150)
// Original: sub_AF5150
// ----------------------------------------------------------------------------
long double sub_AF5150(const void *a1_raw)
{
  return static_cast<long double>(reinterpret_cast<const DataManager::Structure::OidField *>(a1_raw)->DataManager::Structure::OidField::GetFloat(0));
}

// ----------------------------------------------------------------------------
// Function: sub_AF51A0  (binary VA: 0xaf51a0)
// Original: sub_AF51A0
// ----------------------------------------------------------------------------
int sub_AF51A0(const void *a1_raw, void *a2, void *a3)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(a1_raw)->DataManager::Structure::ListField::WriteParams(a2, a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF51D0  (binary VA: 0xaf51d0)
// Original: sub_AF51D0
// ----------------------------------------------------------------------------
int sub_AF51D0(const void *a1_raw)
{
  return static_cast<int>(reinterpret_cast<const DataManager::Structure::ListField *>(a1_raw)->DataManager::Structure::ListField::GetSize());
}

// ----------------------------------------------------------------------------
// Function: sub_AF51E0  (binary VA: 0xaf51e0)
// Original: sub_AF51E0
// ----------------------------------------------------------------------------
int sub_AF51E0(const void *a1_raw, int a2)
{
  return reinterpret_cast<const DataManager::Structure::ListField *>(a1_raw)->DataManager::Structure::ListField::GetBool(static_cast<uint32_t>(a2)) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5210  (binary VA: 0xaf5210)
// Original: sub_AF5210
// ----------------------------------------------------------------------------
int sub_AF5210(const void *a1_raw, int a2)
{
  return reinterpret_cast<const DataManager::Structure::ListField *>(a1_raw)->DataManager::Structure::ListField::GetInt(static_cast<uint32_t>(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_AF5240  (binary VA: 0xaf5240)
// Original: sub_AF5240
// ----------------------------------------------------------------------------
int sub_AF5240(int a1, int a2)
{
  (void)reinterpret_cast<const DataManager::Structure::ListField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::ListField::GetFloat(static_cast<uint32_t>(a2));
  return 0;
}

extern "C" long double g4_af5240_get(int a1, int a2)
{
  return static_cast<long double>(
      reinterpret_cast<const DataManager::Structure::ListField *>(static_cast<uintptr_t>(a1))
          ->DataManager::Structure::ListField::GetFloat(static_cast<uint32_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_AF5270  (binary VA: 0xaf5270)
// Original: sub_AF5270
// ----------------------------------------------------------------------------
int sub_AF5270(const void *a1_raw, void *a2, int a3)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(a1_raw)->DataManager::Structure::ListField::GetString(a2, static_cast<uint32_t>(a3));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF52A0  (binary VA: 0xaf52a0)
// Original: sub_AF52A0
// ----------------------------------------------------------------------------
int sub_AF52A0(const void *a1_raw, uint8_t a2, int a3)
{
  reinterpret_cast<DataManager::Structure::ListField *>(const_cast<void *>(a1_raw))->DataManager::Structure::ListField::SetBool(a2 != 0, static_cast<uint32_t>(a3));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF52D0  (binary VA: 0xaf52d0)
// Original: sub_AF52D0
// ----------------------------------------------------------------------------
int sub_AF52D0(const void *a1_raw, int a2, int a3)
{
  reinterpret_cast<DataManager::Structure::ListField *>(const_cast<void *>(a1_raw))->DataManager::Structure::ListField::SetInt(a2, static_cast<uint32_t>(a3));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5300  (binary VA: 0xaf5300)
// Original: sub_AF5300
// ----------------------------------------------------------------------------
int sub_AF5300(int a1, int a2, int a3)
{
  float v = 0.0f;
  std::memcpy(&v, &a2, sizeof(v));
  reinterpret_cast<DataManager::Structure::ListField *>(static_cast<uintptr_t>(a1))->DataManager::Structure::ListField::SetFloat(v, static_cast<uint32_t>(a3));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5330  (binary VA: 0xaf5330)
// Original: sub_AF5330
// ----------------------------------------------------------------------------
int sub_AF5330(const void *a1_raw, const void *a2_ptr, int a3)
{
  reinterpret_cast<DataManager::Structure::ListField *>(const_cast<void *>(a1_raw))->DataManager::Structure::ListField::SetString(reinterpret_cast<const char *>(a2_ptr), static_cast<uint32_t>(a3));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5360  (binary VA: 0xaf5360)
// Original: sub_AF5360
// ----------------------------------------------------------------------------
int sub_AF5360(const void *a1_raw)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<const DataManager::Structure::ListField *>(a1_raw)->DataManager::Structure::ListField::GetCompiledType()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF5380  (binary VA: 0xaf5380)
// Original: sub_AF5380
// ----------------------------------------------------------------------------
const char * sub_AF5380()
{
  return "struct";
}

// ----------------------------------------------------------------------------
// Function: sub_AF53A0  (binary VA: 0xaf53a0)
// Original: sub_AF53A0
// ----------------------------------------------------------------------------
int sub_AF53A0(int a1)
{
  return sub_AF53B0(reinterpret_cast<const void *>(static_cast<uintptr_t>(a1 - 12)));
}

// ----------------------------------------------------------------------------
// Function: sub_AF53B0  (binary VA: 0xaf53b0)
// Original: sub_AF53B0
// ----------------------------------------------------------------------------
int sub_AF53B0(const void *a1_ptr)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<const DataManager::Structure *>(a1_ptr)->DataManager::Structure::GetTweakerRangeName()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF53C0  (binary VA: 0xaf53c0)
// Original: sub_AF53C0
// ----------------------------------------------------------------------------
const char * sub_AF53C0()
{
  return "entry";
}

// ----------------------------------------------------------------------------
// Function: sub_AF53E0  (binary VA: 0xaf53e0)
// Original: sub_AF53E0
// ----------------------------------------------------------------------------
const char * sub_AF53E0()
{
  return "array";
}

// ----------------------------------------------------------------------------
// Function: sub_AF5400  (binary VA: 0xaf5400)
// Original: sub_AF5400
// ----------------------------------------------------------------------------
int sub_AF5400(int a1)
{
  return sub_AF5410(reinterpret_cast<const void *>(static_cast<uintptr_t>(a1 - 12)));
}

// ----------------------------------------------------------------------------
// Function: sub_AF5410  (binary VA: 0xaf5410)
// Original: sub_AF5410
// ----------------------------------------------------------------------------
int sub_AF5410(const void *a1_ptr)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<const DataManager::Array *>(a1_ptr)->DataManager::Array::GetTweakerRangeName()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF5550  (binary VA: 0xaf5550)
// Original: sub_AF5550
// ----------------------------------------------------------------------------
int sub_AF5550(uint32_t *a1)
{
  reinterpret_cast<DataManager::Data *>(a1)->DataManager::Data::~Data();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5580  (binary VA: 0xaf5580)
// Original: sub_AF5580
// ----------------------------------------------------------------------------
int sub_AF5580(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::DebugDataField *>(a1)->DataManager::Structure::DebugDataField::~DebugDataField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF55B0  (binary VA: 0xaf55b0)
// Original: sub_AF55B0
// ----------------------------------------------------------------------------
int sub_AF55B0(uint32_t *a1)
{
  reinterpret_cast<TweakableXMLData *>(a1)->TweakableXMLData::~TweakableXMLData();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5650  (binary VA: 0xaf5650)
// Original: sub_AF5650
// ----------------------------------------------------------------------------
int sub_AF5650(int *a1, int a2)
{
  reinterpret_cast<DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::Clone(reinterpret_cast<const DataManager::Structure::Field *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5930  (binary VA: 0xaf5930)
// Original: sub_AF5930
// ----------------------------------------------------------------------------
int sub_AF5930(uint32_t *a1, uint32_t *a2)
{
  return TweakerCallbackSetScalar(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5B50  (binary VA: 0xaf5b50)
// Original: sub_AF5B50
// ----------------------------------------------------------------------------
int sub_AF5B50(uint32_t *a1, uint32_t *a2)
{
  return TweakerCallbackSetScalar(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5BF0  (binary VA: 0xaf5bf0)
// Original: sub_AF5BF0
// ----------------------------------------------------------------------------
int sub_AF5BF0(uint32_t *a1, uint32_t *a2)
{
  return TweakerCallbackSetScalar(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5C90  (binary VA: 0xaf5c90)
// Original: sub_AF5C90
// ----------------------------------------------------------------------------
int sub_AF5C90(uint32_t *a1, uint32_t *a2)
{
  return TweakerCallbackSetScalar(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5D40  (binary VA: 0xaf5d40)
// Original: sub_AF5D40
// ----------------------------------------------------------------------------
int sub_AF5D40(uint32_t *a1, uint32_t *a2)
{
  return TweakerCallbackSetScalar(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5DE0  (binary VA: 0xaf5de0)
// Original: sub_AF5DE0
// ----------------------------------------------------------------------------
int sub_AF5DE0(uint32_t *a1, uint8_t *a2)
{
  return TweakerCallbackSetScalar(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF6BA0  (binary VA: 0xaf6ba0)
// Original: sub_AF6BA0
// ----------------------------------------------------------------------------
int sub_AF6BA0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::StringField *>(a1_raw)->DataManager::Structure::StringField::GetString(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF6BD0  (binary VA: 0xaf6bd0)
// Original: sub_AF6BD0
// ----------------------------------------------------------------------------
int sub_AF6BD0()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::IntRangeField), 1)))) DataManager::Structure::IntRangeField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF6C70  (binary VA: 0xaf6c70)
// Original: sub_AF6C70
// ----------------------------------------------------------------------------
int sub_AF6C70()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::IntRangeField), 1)))) DataManager::Structure::IntRangeField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF6D10  (binary VA: 0xaf6d10)
// Original: sub_AF6D10
// ----------------------------------------------------------------------------
int sub_AF6D10()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::IntField), 1)))) DataManager::Structure::IntField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF6D90  (binary VA: 0xaf6d90)
// Original: sub_AF6D90
// ----------------------------------------------------------------------------
int sub_AF6D90()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::IntField), 1)))) DataManager::Structure::IntField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF6E10  (binary VA: 0xaf6e10)
// Original: sub_AF6E10
// ----------------------------------------------------------------------------
int sub_AF6E10()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FloatRangeField), 1)))) DataManager::Structure::FloatRangeField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF6EA0  (binary VA: 0xaf6ea0)
// Original: sub_AF6EA0
// ----------------------------------------------------------------------------
int sub_AF6EA0()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FloatRangeField), 1)))) DataManager::Structure::FloatRangeField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF6F30  (binary VA: 0xaf6f30)
// Original: sub_AF6F30
// ----------------------------------------------------------------------------
int sub_AF6F30()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FloatField), 1)))) DataManager::Structure::FloatField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF6FB0  (binary VA: 0xaf6fb0)
// Original: sub_AF6FB0
// ----------------------------------------------------------------------------
int sub_AF6FB0()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FloatField), 1)))) DataManager::Structure::FloatField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF7030  (binary VA: 0xaf7030)
// Original: sub_AF7030
// ----------------------------------------------------------------------------
int sub_AF7030()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::HexField), 1)))) DataManager::Structure::HexField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF70B0  (binary VA: 0xaf70b0)
// Original: sub_AF70B0
// ----------------------------------------------------------------------------
int sub_AF70B0()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::HexField), 1)))) DataManager::Structure::HexField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF7130  (binary VA: 0xaf7130)
// Original: sub_AF7130
// ----------------------------------------------------------------------------
int sub_AF7130()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::BoolField), 1)))) DataManager::Structure::BoolField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF71B0  (binary VA: 0xaf71b0)
// Original: sub_AF71B0
// ----------------------------------------------------------------------------
int sub_AF71B0()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::BoolField), 1)))) DataManager::Structure::BoolField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF7230  (binary VA: 0xaf7230)
// Original: sub_AF7230
// ----------------------------------------------------------------------------
int sub_AF7230()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::OidField), 1)))) DataManager::Structure::OidField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF72C0  (binary VA: 0xaf72c0)
// Original: sub_AF72C0
// ----------------------------------------------------------------------------
int sub_AF72C0()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::OidField), 1)))) DataManager::Structure::OidField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF7350  (binary VA: 0xaf7350)
// Original: sub_AF7350
// ----------------------------------------------------------------------------
int sub_AF7350()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FlagField), 1)))) DataManager::Structure::FlagField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF73F0  (binary VA: 0xaf73f0)
// Original: sub_AF73F0
// ----------------------------------------------------------------------------
int sub_AF73F0()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FlagField), 1)))) DataManager::Structure::FlagField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF7490  (binary VA: 0xaf7490)
// Original: sub_AF7490
// ----------------------------------------------------------------------------
int sub_AF7490()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::EnumField), 1)))) DataManager::Structure::EnumField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF7520  (binary VA: 0xaf7520)
// Original: sub_AF7520
// ----------------------------------------------------------------------------
int sub_AF7520()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::EnumField), 1)))) DataManager::Structure::EnumField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF75B0  (binary VA: 0xaf75b0)
// Original: sub_AF75B0
// ----------------------------------------------------------------------------
int sub_AF75B0()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::StringField), 1)))) DataManager::Structure::StringField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF7630  (binary VA: 0xaf7630)
// Original: sub_AF7630
// ----------------------------------------------------------------------------
int sub_AF7630()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::StringField), 1)))) DataManager::Structure::StringField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF76B0  (binary VA: 0xaf76b0)
// Original: sub_AF76B0
// ----------------------------------------------------------------------------
int sub_AF76B0()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::ListField), 1)))) DataManager::Structure::ListField()));
}

// ----------------------------------------------------------------------------
// Function: sub_AF7DB0  (binary VA: 0xaf7db0)
// Original: sub_AF7DB0
// ----------------------------------------------------------------------------
void sub_AF7DB0(uint32_t *a1, float *a2)
{
  TweakerCallbackGetFloat(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF7E10  (binary VA: 0xaf7e10)
// Original: sub_AF7E10
// ----------------------------------------------------------------------------
int sub_AF7E10(uint32_t *a1, void *a2)
{
  return TweakerCallbackGetRange(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF8250  (binary VA: 0xaf8250)
// Original: sub_AF8250
// ----------------------------------------------------------------------------
void sub_AF8250(uint32_t *a1, float *a2)
{
  TweakerCallbackGetFloat(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF82B0  (binary VA: 0xaf82b0)
// Original: sub_AF82B0
// ----------------------------------------------------------------------------
int sub_AF82B0(uint32_t *a1, void *a2)
{
  return TweakerCallbackGetRange(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF8330  (binary VA: 0xaf8330)
// Original: sub_AF8330
// ----------------------------------------------------------------------------
void sub_AF8330(uint32_t *a1, uint32_t *a2)
{
  TweakerCallbackGetScalar(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF8390  (binary VA: 0xaf8390)
// Original: sub_AF8390
// ----------------------------------------------------------------------------
int sub_AF8390(uint32_t *a1, void *a2)
{
  return TweakerCallbackGetRange(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF8410  (binary VA: 0xaf8410)
// Original: sub_AF8410
// ----------------------------------------------------------------------------
void sub_AF8410(uint32_t *a1, float *a2)
{
  TweakerCallbackGetFloat(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF8470  (binary VA: 0xaf8470)
// Original: sub_AF8470
// ----------------------------------------------------------------------------
int sub_AF8470(uint32_t *a1, void *a2)
{
  return TweakerCallbackGetRange(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF8570  (binary VA: 0xaf8570)
// Original: sub_AF8570
// ----------------------------------------------------------------------------
void sub_AF8570(uint32_t *a1, uint32_t *a2)
{
  TweakerCallbackGetScalar(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF85D0  (binary VA: 0xaf85d0)
// Original: sub_AF85D0
// ----------------------------------------------------------------------------
int sub_AF85D0(uint32_t *a1, void *a2)
{
  return TweakerCallbackGetRange(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF8650  (binary VA: 0xaf8650)
// Original: sub_AF8650
// ----------------------------------------------------------------------------
void sub_AF8650(uint32_t *a1, uint8_t *a2)
{
  TweakerCallbackGetScalar(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF86B0  (binary VA: 0xaf86b0)
// Original: sub_AF86B0
// ----------------------------------------------------------------------------
int sub_AF86B0(uint32_t *a1, void *a2)
{
  return TweakerCallbackGetRange(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF9C90  (binary VA: 0xaf9c90)
// Original: sub_AF9C90
// ----------------------------------------------------------------------------
int sub_AF9C90(uint32_t *a1, char *s)
{
  reinterpret_cast<DataManager::Structure::IntRangeField *>(a1)->DataManager::Structure::IntRangeField::SetString(s, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF9CF0  (binary VA: 0xaf9cf0)
// Original: sub_AF9CF0
// ----------------------------------------------------------------------------
int sub_AF9CF0(uint32_t *a1, char *s)
{
  return reinterpret_cast<DataManager::Structure::IntRangeField *>(a1)->DataManager::Structure::IntRangeField::ParseValue(s) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF9D50  (binary VA: 0xaf9d50)
// Original: sub_AF9D50
// ----------------------------------------------------------------------------
int sub_AF9D50(float *a1, char *s)
{
  reinterpret_cast<DataManager::Structure::FloatRangeField *>(a1)->DataManager::Structure::FloatRangeField::SetString(s, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF9DB0  (binary VA: 0xaf9db0)
// Original: sub_AF9DB0
// ----------------------------------------------------------------------------
int sub_AF9DB0(float *a1, char *s)
{
  return reinterpret_cast<DataManager::Structure::FloatRangeField *>(a1)->DataManager::Structure::FloatRangeField::ParseValue(s) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF9E10  (binary VA: 0xaf9e10)
// Original: sub_AF9E10
// ----------------------------------------------------------------------------
void sub_AF9E10(char *a1)
{
  reinterpret_cast<DataManager::Structure::DebugDataField *>(a1)->DataManager::Structure::DebugDataField::~DebugDataField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AF9EC0  (binary VA: 0xaf9ec0)
// Original: sub_AF9EC0
// ----------------------------------------------------------------------------
void sub_AF9EC0(char *a1)
{
  reinterpret_cast<DataManager::Data *>(a1)->DataManager::Data::~Data();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFA180  (binary VA: 0xafa180)
// Original: sub_AFA180
// ----------------------------------------------------------------------------
int sub_AFA180(int a1)
{
  return sub_AFA190(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFA190  (binary VA: 0xafa190)
// Original: sub_AFA190
// ----------------------------------------------------------------------------
int sub_AFA190(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::~Field();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFA210  (binary VA: 0xafa210)
// Original: sub_AFA210
// ----------------------------------------------------------------------------
void sub_AFA210(char *a1)
{
  reinterpret_cast<TweakableXMLData *>(a1)->TweakableXMLData::~TweakableXMLData();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFA260  (binary VA: 0xafa260)
// Original: sub_AFA260
// ----------------------------------------------------------------------------
int sub_AFA260(int a1)
{
  return sub_AFA270(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 4)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFA270  (binary VA: 0xafa270)
// Original: sub_AFA270
// ----------------------------------------------------------------------------
int sub_AFA270(uint32_t *a1)
{
  reinterpret_cast<DataManager::Constant::Value *>(a1)->DataManager::Constant::Value::~Value();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFA7F0  (binary VA: 0xafa7f0)
// Original: sub_AFA7F0
// ----------------------------------------------------------------------------
int sub_AFA7F0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::ListField *>(a1_raw)->DataManager::Structure::ListField::GetCppType(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFA850  (binary VA: 0xafa850)
// Original: sub_AFA850
// ----------------------------------------------------------------------------
int sub_AFA850(const void *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::FloatField *>(a1)->DataManager::Structure::FloatField::GetCppValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFA8B0  (binary VA: 0xafa8b0)
// Original: sub_AFA8B0
// ----------------------------------------------------------------------------
int sub_AFA8B0(const void *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::FloatField *>(a1)->DataManager::Structure::FloatField::GetCompiledValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFA9C0  (binary VA: 0xafa9c0)
// Original: sub_AFA9C0
// ----------------------------------------------------------------------------
int sub_AFA9C0(int a1)
{
  sub_AFA9D0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFA9D0  (binary VA: 0xafa9d0)
// Original: sub_AFA9D0
// ----------------------------------------------------------------------------
void sub_AFA9D0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::FloatRangeField *>(a1)->DataManager::Structure::FloatRangeField::~FloatRangeField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFAC50  (binary VA: 0xafac50)
// Original: sub_AFAC50
// ----------------------------------------------------------------------------
void sub_AFAC50(int a1)
{
  sub_AFAC60(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFAC60  (binary VA: 0xafac60)
// Original: sub_AFAC60
// ----------------------------------------------------------------------------
void sub_AFAC60(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::BoolField *>(a1)->DataManager::Structure::BoolField::~BoolField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFACE0  (binary VA: 0xaface0)
// Original: sub_AFACE0
// ----------------------------------------------------------------------------
int sub_AFACE0(int a1)
{
  return sub_AFACF0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFACF0  (binary VA: 0xafacf0)
// Original: sub_AFACF0
// ----------------------------------------------------------------------------
int sub_AFACF0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::BoolField *>(a1)->DataManager::Structure::BoolField::~BoolField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFAD70  (binary VA: 0xafad70)
// Original: sub_AFAD70
// ----------------------------------------------------------------------------
int sub_AFAD70(int a1)
{
  return sub_AFAD80(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFAD80  (binary VA: 0xafad80)
// Original: sub_AFAD80
// ----------------------------------------------------------------------------
int sub_AFAD80(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::IntField *>(a1)->DataManager::Structure::IntField::~IntField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFAE00  (binary VA: 0xafae00)
// Original: sub_AFAE00
// ----------------------------------------------------------------------------
int sub_AFAE00(int a1)
{
  return sub_AFAE10(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFAE10  (binary VA: 0xafae10)
// Original: sub_AFAE10
// ----------------------------------------------------------------------------
int sub_AFAE10(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::HexField *>(a1)->DataManager::Structure::HexField::~HexField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFAE90  (binary VA: 0xafae90)
// Original: sub_AFAE90
// ----------------------------------------------------------------------------
int sub_AFAE90(int a1)
{
  return sub_AFAEA0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFAEA0  (binary VA: 0xafaea0)
// Original: sub_AFAEA0
// ----------------------------------------------------------------------------
int sub_AFAEA0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::FloatField *>(a1)->DataManager::Structure::FloatField::~FloatField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFAF20  (binary VA: 0xafaf20)
// Original: sub_AFAF20
// ----------------------------------------------------------------------------
void sub_AFAF20(int a1)
{
  sub_AFAF30(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFAF30  (binary VA: 0xafaf30)
// Original: sub_AFAF30
// ----------------------------------------------------------------------------
void sub_AFAF30(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::~Field();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFAFB0  (binary VA: 0xafafb0)
// Original: sub_AFAFB0
// ----------------------------------------------------------------------------
int sub_AFAFB0(int a1)
{
  return sub_AFAFC0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFAFC0  (binary VA: 0xafafc0)
// Original: sub_AFAFC0
// ----------------------------------------------------------------------------
int sub_AFAFC0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::ListField *>(a1)->DataManager::Structure::ListField::~ListField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB080  (binary VA: 0xafb080)
// Original: sub_AFB080
// ----------------------------------------------------------------------------
int sub_AFB080(int a1)
{
  return sub_AFB090(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFB090  (binary VA: 0xafb090)
// Original: sub_AFB090
// ----------------------------------------------------------------------------
int sub_AFB090(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::StringField *>(a1)->DataManager::Structure::StringField::~StringField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB120  (binary VA: 0xafb120)
// Original: sub_AFB120
// ----------------------------------------------------------------------------
int sub_AFB120(int a1)
{
  sub_AFB130(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB130  (binary VA: 0xafb130)
// Original: sub_AFB130
// ----------------------------------------------------------------------------
void sub_AFB130(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::HexField *>(a1)->DataManager::Structure::HexField::~HexField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB1B0  (binary VA: 0xafb1b0)
// Original: sub_AFB1B0
// ----------------------------------------------------------------------------
int sub_AFB1B0(int a1)
{
  return sub_AFB1C0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFB1C0  (binary VA: 0xafb1c0)
// Original: sub_AFB1C0
// ----------------------------------------------------------------------------
int sub_AFB1C0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::FloatRangeField *>(a1)->DataManager::Structure::FloatRangeField::~FloatRangeField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB240  (binary VA: 0xafb240)
// Original: sub_AFB240
// ----------------------------------------------------------------------------
int sub_AFB240(int a1)
{
  sub_AFB250(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB250  (binary VA: 0xafb250)
// Original: sub_AFB250
// ----------------------------------------------------------------------------
void sub_AFB250(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::FloatField *>(a1)->DataManager::Structure::FloatField::~FloatField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB2D0  (binary VA: 0xafb2d0)
// Original: sub_AFB2D0
// ----------------------------------------------------------------------------
int sub_AFB2D0(int a1)
{
  return sub_AFB2E0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFB2E0  (binary VA: 0xafb2e0)
// Original: sub_AFB2E0
// ----------------------------------------------------------------------------
int sub_AFB2E0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::IntRangeField *>(a1)->DataManager::Structure::IntRangeField::~IntRangeField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB360  (binary VA: 0xafb360)
// Original: sub_AFB360
// ----------------------------------------------------------------------------
int sub_AFB360(int a1)
{
  sub_AFB370(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB370  (binary VA: 0xafb370)
// Original: sub_AFB370
// ----------------------------------------------------------------------------
void sub_AFB370(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::IntRangeField *>(a1)->DataManager::Structure::IntRangeField::~IntRangeField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB3F0  (binary VA: 0xafb3f0)
// Original: sub_AFB3F0
// ----------------------------------------------------------------------------
int sub_AFB3F0(int a1)
{
  sub_AFB400(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB400  (binary VA: 0xafb400)
// Original: sub_AFB400
// ----------------------------------------------------------------------------
void sub_AFB400(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::IntField *>(a1)->DataManager::Structure::IntField::~IntField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB480  (binary VA: 0xafb480)
// Original: sub_AFB480
// ----------------------------------------------------------------------------
int sub_AFB480(int a1)
{
  return sub_AFB490(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFB490  (binary VA: 0xafb490)
// Original: sub_AFB490
// ----------------------------------------------------------------------------
int sub_AFB490(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::EnumField *>(a1)->DataManager::Structure::EnumField::~EnumField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB530  (binary VA: 0xafb530)
// Original: sub_AFB530
// ----------------------------------------------------------------------------
int sub_AFB530(int a1)
{
  return sub_AFB540(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFB540  (binary VA: 0xafb540)
// Original: sub_AFB540
// ----------------------------------------------------------------------------
int sub_AFB540(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::OidField *>(a1)->DataManager::Structure::OidField::~OidField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB5E0  (binary VA: 0xafb5e0)
// Original: sub_AFB5E0
// ----------------------------------------------------------------------------
int sub_AFB5E0(int a1)
{
  sub_AFB5F0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB5F0  (binary VA: 0xafb5f0)
// Original: sub_AFB5F0
// ----------------------------------------------------------------------------
void sub_AFB5F0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::StringField *>(a1)->DataManager::Structure::StringField::~StringField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB690  (binary VA: 0xafb690)
// Original: sub_AFB690
// ----------------------------------------------------------------------------
int sub_AFB690(int a1)
{
  sub_AFB6A0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB6A0  (binary VA: 0xafb6a0)
// Original: sub_AFB6A0
// ----------------------------------------------------------------------------
void sub_AFB6A0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::EnumField *>(a1)->DataManager::Structure::EnumField::~EnumField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB750  (binary VA: 0xafb750)
// Original: sub_AFB750
// ----------------------------------------------------------------------------
int sub_AFB750(int a1)
{
  sub_AFB760(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB760  (binary VA: 0xafb760)
// Original: sub_AFB760
// ----------------------------------------------------------------------------
void sub_AFB760(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::OidField *>(a1)->DataManager::Structure::OidField::~OidField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB810  (binary VA: 0xafb810)
// Original: sub_AFB810
// ----------------------------------------------------------------------------
int sub_AFB810(int a1)
{
  sub_AFB820(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB820  (binary VA: 0xafb820)
// Original: sub_AFB820
// ----------------------------------------------------------------------------
void sub_AFB820(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::ListField *>(a1)->DataManager::Structure::ListField::~ListField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB8F0  (binary VA: 0xafb8f0)
// Original: sub_AFB8F0
// ----------------------------------------------------------------------------
int sub_AFB8F0(int a1)
{
  sub_AFB900(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 4)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB900  (binary VA: 0xafb900)
// Original: sub_AFB900
// ----------------------------------------------------------------------------
void sub_AFB900(uint32_t *a1)
{
  reinterpret_cast<DataManager::Constant::Value *>(a1)->DataManager::Constant::Value::~Value();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB9A0  (binary VA: 0xafb9a0)
// Original: sub_AFB9A0
// ----------------------------------------------------------------------------
int sub_AFB9A0(const void *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::StringField *>(a1)->DataManager::Structure::StringField::GetCppType(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB9E0  (binary VA: 0xafb9e0)
// Original: sub_AFB9E0
// ----------------------------------------------------------------------------
int sub_AFB9E0(const void *a1_raw, char *s)
{
  reinterpret_cast<DataManager::Structure::StringField *>(const_cast<void *>(a1_raw))->DataManager::Structure::StringField::SetString(s, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBA30  (binary VA: 0xafba30)
// Original: sub_AFBA30
// ----------------------------------------------------------------------------
int sub_AFBA30(const void *a1_raw, char a2)
{
  reinterpret_cast<DataManager::Structure::StringField *>(const_cast<void *>(a1_raw))->DataManager::Structure::StringField::SetBool(a2 != 0, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBA80  (binary VA: 0xafba80)
// Original: sub_AFBA80
// ----------------------------------------------------------------------------
int sub_AFBA80(const void *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::FloatField *>(a1)->DataManager::Structure::FloatField::GetCppType(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBAC0  (binary VA: 0xafbac0)
// Original: sub_AFBAC0
// ----------------------------------------------------------------------------
int sub_AFBAC0(const void *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::HexField *>(a1)->DataManager::Structure::HexField::GetCppType(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBB00  (binary VA: 0xafbb00)
// Original: sub_AFBB00
// ----------------------------------------------------------------------------
int sub_AFBB00(const void *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::IntField *>(a1)->DataManager::Structure::IntField::GetCppType(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBB40  (binary VA: 0xafbb40)
// Original: sub_AFBB40
// ----------------------------------------------------------------------------
int sub_AFBB40(const void *a1, void *a2)
{
  reinterpret_cast<const DataManager::Structure::BoolField *>(a1)->DataManager::Structure::BoolField::GetCppType(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBB80  (binary VA: 0xafbb80)
// Original: sub_AFBB80
// ----------------------------------------------------------------------------
int sub_AFBB80(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::BoolField *>(a1_raw)->DataManager::Structure::BoolField::GetCompiledValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBBD0  (binary VA: 0xafbbd0)
// Original: sub_AFBBD0
// ----------------------------------------------------------------------------
int sub_AFBBD0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::BoolField *>(a1_raw)->DataManager::Structure::BoolField::GetString(a2, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBC20  (binary VA: 0xafbc20)
// Original: sub_AFBC20
// ----------------------------------------------------------------------------
int sub_AFBC20(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::StringField *>(a1_raw)->DataManager::Structure::StringField::GetCppValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBCA0  (binary VA: 0xafbca0)
// Original: sub_AFBCA0
// ----------------------------------------------------------------------------
int sub_AFBCA0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::StringField *>(a1_raw)->DataManager::Structure::StringField::GetCompiledValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBD20  (binary VA: 0xafbd20)
// Original: sub_AFBD20
// ----------------------------------------------------------------------------
int sub_AFBD20(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::Field *>(a1_raw)->DataManager::Structure::Field::GetCppLoader(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBD90  (binary VA: 0xafbd90)
// Original: sub_AFBD90
// ----------------------------------------------------------------------------
int sub_AFBD90(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::OidField *>(a1_raw)->DataManager::Structure::OidField::GetCppValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBE00  (binary VA: 0xafbe00)
// Original: sub_AFBE00
// ----------------------------------------------------------------------------
int sub_AFBE00(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::OidField *>(a1_raw)->DataManager::Structure::OidField::GetCompiledValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBE70  (binary VA: 0xafbe70)
// Original: sub_AFBE70
// ----------------------------------------------------------------------------
int sub_AFBE70(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::FlagField *>(a1_raw)->DataManager::Structure::FlagField::GetCompiledValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBEE0  (binary VA: 0xafbee0)
// Original: sub_AFBEE0
// ----------------------------------------------------------------------------
int sub_AFBEE0(const void *a1_raw, void *a2)
{
  reinterpret_cast<const DataManager::Structure::EnumField *>(a1_raw)->DataManager::Structure::EnumField::GetCompiledValue(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFBF50  (binary VA: 0xafbf50)
// Original: sub_AFBF50
// ----------------------------------------------------------------------------
int sub_AFBF50(int a1)
{
  return sub_AFBF60(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 16)));
}

// ----------------------------------------------------------------------------
// Function: sub_AFBF60  (binary VA: 0xafbf60)
// Original: sub_AFBF60
// ----------------------------------------------------------------------------
int sub_AFBF60(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::FlagField *>(a1)->DataManager::Structure::FlagField::~FlagField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFEB60  (binary VA: 0xafeb60)
// Original: sub_AFEB60
// ----------------------------------------------------------------------------
int sub_AFEB60(glf::debugger::Tweakable::Self *a1)
{
  uint32_t *self = reinterpret_cast<uint32_t *>(a1);
  char *constName = GetSelectedRangeItemName(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[43])));
  if (constName == nullptr)
    return 0;

  int *dm = xmldata::DataManager::GetInstance();
  ++dm[27];
  bool found = false;
  uint32_t foundConst = FindInStringMap(dm + 9, constName, &found);
  if (!found)
    xmldata::DataManager::LogError("Can't find constant '%s'\n", constName);
  self[40] = foundConst;

  RebuildTweakerContainer(
      a1,
      reinterpret_cast<void ***>(self + 28),
      reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[52])),
      reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[40])),
      true);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFED20  (binary VA: 0xafed20)
// Original: sub_AFED20
// ----------------------------------------------------------------------------
int sub_AFED20(glf::debugger::Tweakable::Self *a1)
{
  uint32_t *self = reinterpret_cast<uint32_t *>(a1);
  char *entryName = GetSelectedRangeItemName(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[45])));
  if (entryName == nullptr)
    return 0;

  uint32_t arrayAddr = self[42];
  uint32_t defaultEntry = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(arrayAddr + 52));
  auto *defaultName = reinterpret_cast<glf::Self *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(defaultEntry, 68)));
  if (glf::Stricmp(defaultName, entryName) == 0)
  {
    self[41] = defaultEntry;
  }
  else
  {
    bool found = false;
    uint32_t foundEntry = FindInStringMap(
        reinterpret_cast<int *>(static_cast<uintptr_t>(arrayAddr + 20)),
        entryName,
        &found);
    if (!found)
    {
      xmldata::DataManager::LogError(
          "Can't find array entry '%s.%s'\n",
          *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(arrayAddr + 8)),
          entryName);
    }
    self[41] = foundEntry;
  }

  RebuildTweakerContainer(
      a1,
      reinterpret_cast<void ***>(self + 34),
      reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[50])),
      reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[41])),
      false);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFEF20  (binary VA: 0xafef20)
// Original: sub_AFEF20
// ----------------------------------------------------------------------------
int sub_AFEF20(glf::debugger::Tweakable::Self *a1)
{
  uint32_t *self = reinterpret_cast<uint32_t *>(a1);
  char *structName = GetSelectedRangeItemName(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[46])));
  if (structName == nullptr)
    return 0;

  int *dm = xmldata::DataManager::GetInstance();
  ++dm[29];
  bool found = false;
  uint32_t foundStruct = FindInStringMap(dm + 15, structName, &found);
  if (!found)
    xmldata::DataManager::LogError("Can't find structure '%s'\n", structName);
  self[41] = foundStruct;

  RebuildTweakerContainer(
      a1,
      reinterpret_cast<void ***>(self + 31),
      reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[51])),
      reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[41])),
      false);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFF0C0  (binary VA: 0xaff0c0)
// Original: sub_AFF0C0
// ----------------------------------------------------------------------------
int sub_AFF0C0(glf::debugger::Tweakable::Self *a1)
{
  uint32_t *self = reinterpret_cast<uint32_t *>(a1);
  self[42] = 0;

  char *arrayName = GetSelectedRangeItemName(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[44])));
  if (arrayName != nullptr)
  {
    int *dm = xmldata::DataManager::GetInstance();
    ++dm[31];
    bool found = false;
    uint32_t foundArray = FindInStringMap(dm + 21, arrayName, &found);
    if (!found)
      xmldata::DataManager::LogError("Can't find array '%s'\n", arrayName);
    self[42] = foundArray;

    uint32_t *entriesRange = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[45]));
    if (entriesRange[2] != 0)
      G4_VCALL<void>(entriesRange[2], 12, entriesRange + 15);
    G4_VCALL<void>(entriesRange, 8);

    RebuildTweakerContainer(
        a1,
        reinterpret_cast<void ***>(self + 34),
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[50])),
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[41])),
        false);
  }

  return sub_AFED20(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFF480  (binary VA: 0xaff480)
// Original: sub_AFF480
// ----------------------------------------------------------------------------
int sub_AFF480(glf::debugger::Tweakable::Self *a1, int a2)
{
  uint32_t *self = reinterpret_cast<uint32_t *>(a1);
  uint32_t *it = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[23]));
  uint32_t *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[24]));
  while (it != end)
  {
    if (*it != 0 && G4_VCALL<uint8_t>(*it, 16, a2) != 0)
    {
      G4_VCALL<void>(*it, 20, a2);
      break;
    }
    ++it;
  }

  if (g4_std::string::compare(a2, const_cast<char *>("Arrays")) == 0 && self[44] != 0 && self[45] != 0)
    return sub_AFF0C0(a1);
  if (g4_std::string::compare(a2, const_cast<char *>("Entries")) == 0 && self[44] != 0 && self[45] != 0 && self[42] != 0)
    return sub_AFED20(a1);
  if (g4_std::string::compare(a2, const_cast<char *>("Cst")) == 0 && self[43] != 0)
    return sub_AFEB60(a1);
  if (g4_std::string::compare(a2, const_cast<char *>("Struct")) == 0 && self[46] != 0)
    return sub_AFEF20(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFF5F0  (binary VA: 0xaff5f0)
// Original: sub_AFF5F0
// ----------------------------------------------------------------------------
int sub_AFF5F0(int a1, int a2, glf::debugger::Tweakable::Self *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, char *a28, char *a29, int a30, int a31, char *a32, char *a33, int a34, int a35, char *a36, char *a37)
{
  RefreshDataManagerTweakers(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1)));
  return 0;
}
