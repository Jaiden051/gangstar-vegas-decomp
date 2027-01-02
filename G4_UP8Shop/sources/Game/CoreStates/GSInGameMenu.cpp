#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "GrapherLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/GSInGameMenu.h"
#include "Game/CoreStates/GSMain.h"
#include "Game/CoreStates/StateMachine.h"

#include <cstring>
#include <new>

// External recovered menu transition helper (TU10, 0x7a32e0 — outside Wave 2B scope).
extern "C" void g4r_7a32e0(void *g4p_a1, const void *g4p_a2, int32_t g4p_a3);

extern "C" uint8_t unk_20DDE08; // 0x20dde08
extern "C" void *off_20BB9B4[]; // 0x20bb9b4 (SWF root movie handle)
extern "C" int g4_noop_ret0();

namespace {

constexpr uint32_t kHalfFloatBits = 0x3F000000u;   // 0.5f
constexpr uint32_t kRttiMagicFourCC = 0x72747469u; // 'rtti'

// Raw GNU libstdc++ RB-tree node for static texture backup map (std::map<std::string, std::string>).
struct BackupTexNode {
    uint32_t color;
    BackupTexNode *parent;
    BackupTexNode *left;
    BackupTexNode *right;
    char *keyData;
    char *valueData;
};

struct BackupTexTreeHeader {
    uint32_t color;
    BackupTexNode *root;
    BackupTexNode *leftmost;
    BackupTexNode *rightmost;
    uint32_t nodeCount;
};

// Local boundary helpers for uncleaned singletons.
int *GetHudManager()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

int *GetCameraManager()
{
    if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
    {
        sub_976230(&dword_20D5240);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    return (byte_20D5248 == 0) ? reinterpret_cast<int *>(&dword_20D5240) : nullptr;
}

void EnsureGameClockSingleton()
{
    if (byte_20D5530 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5530)) != 0)
    {
        sub_902F90(&dword_20D5540);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5530));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_901820), &dword_20D5540, &unk_20D1280);
    }
}

uint8_t *GetSoundStateManager()
{
    if (byte_20D5C00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00)) != 0)
    {
        sub_76C650(&dword_20D5C20);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_76F420), &dword_20D5C20, &unk_20D1280);
    }
    return (byte_20D5C24 == 0) ? reinterpret_cast<uint8_t *>(&dword_20D5C20) : nullptr;
}

void *GetMenuManager()
{
    if (byte_20D2B90 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90)) != 0)
    {
        sub_793360(unk_20D2B98);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77D630), unk_20D2B98, &unk_20D1280);
    }
    return (byte_20D2B9C == 0) ? static_cast<void *>(unk_20D2B98) : nullptr;
}

uint8_t *GetMainMenuFlow()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), unk_20D2D60, &unk_20D1280);
    }
    return (byte_20D2D64 == 0) ? unk_20D2D60 : nullptr;
}

int *GetSubManager20D2D00()
{
    if (byte_20D2CF0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2CF0)) != 0)
    {
        sub_6E55D0(&dword_20D2D00);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2CF0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6D4BF0), &dword_20D2D00, &unk_20D1280);
    }
    return (byte_20D2D0C == 0) ? reinterpret_cast<int *>(&dword_20D2D00) : nullptr;
}

int *GetMissionManager()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
    {
        sub_630BF0(&dword_20D3C40);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6467F0), &dword_20D3C40, &unk_20D1280);
    }
    return (byte_20D3C44 == 0) ? reinterpret_cast<int *>(&dword_20D3C40) : nullptr;
}

int *GetSingleton20D33E0()
{
    if (byte_20D33C0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D33C0)) != 0)
    {
        sub_55B1B0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D33E0)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D33C0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5785F0), &dword_20D33E0, &unk_20D1280);
    }
    return (byte_20D33E4 == 0) ? reinterpret_cast<int *>(&dword_20D33E0) : nullptr;
}

int *GetVoxListener()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_ADA1E0), &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? reinterpret_cast<int *>(&dword_20D4AC0) : nullptr;
}

int *GetWorldEntityManager()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
}

void *GetCameraController()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? static_cast<void *>(unk_20D4E60) : nullptr;
}

grapher::ActorManager::Self *GetGrapherActorManager()
{
    if (byte_20D5B50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50)) != 0)
    {
        grapher::ActorManager::Construct(reinterpret_cast<grapher::ActorManager::Self *>(unk_20D5B60));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(g4_noop_dtor), unk_20D5B60, &unk_20D1280);
    }
    return reinterpret_cast<grapher::ActorManager::Self *>(unk_20D5B60);
}

void ClearInputStateTrees()
{
    uint8_t *inputMgr = sub_5BC940();
    if (inputMgr == nullptr)
        return;

    auto *base = reinterpret_cast<uint32_t *>(inputMgr);
    g4_std::Rb_tree_int_pair_int_const_bool_c1a45c::M_erase(
        inputMgr + 44u,
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(base[13])));
    base[13] = 0;
    base[14] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(inputMgr + 48u));
    base[15] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(inputMgr + 48u));
    base[16] = 0;

    g4_std::Rb_tree_int_pair_int_const_Analo_5877fa::M_erase(
        inputMgr + 68u,
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(base[19])));
    base[19] = 0;
    base[20] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(inputMgr + 72u));
    base[21] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(inputMgr + 72u));
    base[22] = 0;
}

// Binary VA: 0xc0c940
void AppendMenuParamGrow(int32_t **vecTriple, uint32_t value)
{
    auto *begin = reinterpret_cast<uint32_t *>(vecTriple[0]);
    auto *end = reinterpret_cast<uint32_t *>(vecTriple[1]);
    auto *cap = reinterpret_cast<uint32_t *>(vecTriple[2]);

    if (end != cap)
    {
        if (end != nullptr)
            *end = *(end - 1);
        vecTriple[1] = reinterpret_cast<int32_t *>(end + 1);
        *end = value;
        return;
    }

    const size_t oldCount = static_cast<size_t>(end - begin);
    size_t newBytes = 4u;
    if (oldCount != 0)
    {
        newBytes = 0xFFFFFFFCu;
        if (oldCount <= 2u * oldCount)
            newBytes = (2u * oldCount > 0x3FFFFFFFu) ? 0xFFFFFFFCu : (8u * oldCount);
    }

    auto *newBuf = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EB830(newBytes)));
    if (newBuf != nullptr)
        newBuf[oldCount] = value;

    uint32_t *dst = newBuf;
    for (uint32_t *src = begin; src != end; ++src, ++dst)
    {
        if (dst != nullptr)
            *dst = *src;
    }
    ++dst; // Account for the newly appended element at newBuf[oldCount].

    if (begin != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(begin)));

    vecTriple[0] = reinterpret_cast<int32_t *>(newBuf);
    vecTriple[1] = reinterpret_cast<int32_t *>(dst);
    vecTriple[2] = reinterpret_cast<int32_t *>(reinterpret_cast<uint8_t *>(newBuf) + newBytes);
}

int CompareCowStrings(const char *lhs, const char *rhs)
{
    const size_t lhsLen = *(reinterpret_cast<const uint32_t *>(lhs) - 3);
    const size_t rhsLen = *(reinterpret_cast<const uint32_t *>(rhs) - 3);
    const size_t minLen = (lhsLen < rhsLen) ? lhsLen : rhsLen;
    const int cmp = std::memcmp(lhs, rhs, minLen);
    if (cmp != 0)
        return cmp;
    return static_cast<int>(lhsLen - rhsLen);
}

BackupTexNode *GetBackupTreeHeaderNode()
{
    return reinterpret_cast<BackupTexNode *>(&dword_20DE784);
}

// Binary VA: 0xc0d1c0
BackupTexNode *InsertBackupTextureNode(BackupTexNode *insertLeftHint, BackupTexNode *parent, const void **pairStrings)
{
    bool insertLeft = true;
    if (insertLeftHint == nullptr && parent != GetBackupTreeHeaderNode())
        insertLeft = CompareCowStrings(static_cast<const char *>(pairStrings[0]), parent->keyData) < 0;

    auto *node = reinterpret_cast<BackupTexNode *>(opNew(sizeof(BackupTexNode)));
    if (node != nullptr)
    {
        g4_std::string::construct_copy(&node->keyData, pairStrings);
        g4_std::string::construct_copy(&node->valueData, pairStrings + 1);
    }

    sub_1904970(
        insertLeft ? 1 : 0,
        node,
        parent,
        &dword_20DE784);
    ++dword_20DE794;
    return node;
}

// Binary VA: 0xc0d2d0
BackupTexNode *InsertUniqueBackupTexture(const void **pairStrings)
{
    BackupTexNode *header = GetBackupTreeHeaderNode();
    BackupTexNode *parent = header;
    BackupTexNode *cur = reinterpret_cast<BackupTexNode *>(static_cast<uintptr_t>(dword_20DE788));
    bool wentLeft = true;

    while (cur != nullptr)
    {
        parent = cur;
        wentLeft = CompareCowStrings(static_cast<const char *>(pairStrings[0]), cur->keyData) < 0;
        cur = wentLeft ? cur->left : cur->right;
    }

    BackupTexNode *checkNode = parent;
    if (wentLeft)
    {
        if (parent == reinterpret_cast<BackupTexNode *>(static_cast<uintptr_t>(dword_20DE78C)))
            return InsertBackupTextureNode(nullptr, parent, pairStrings);
        checkNode = reinterpret_cast<BackupTexNode *>(
            static_cast<uintptr_t>(sub_19048F0(parent)));
    }

    if (CompareCowStrings(checkNode->keyData, static_cast<const char *>(pairStrings[0])) < 0)
        return InsertBackupTextureNode(nullptr, parent, pairStrings);
    return checkNode;
}

BackupTexNode *LowerBoundBackupTexture(const char *keyData)
{
    BackupTexNode *header = GetBackupTreeHeaderNode();
    BackupTexNode *result = header;
    BackupTexNode *cur = reinterpret_cast<BackupTexNode *>(static_cast<uintptr_t>(dword_20DE788));

    while (cur != nullptr)
    {
        if (CompareCowStrings(cur->keyData, keyData) >= 0)
        {
            result = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }
    return result;
}

BackupTexNode *FindOrCreateBackupTextureEntry(char *keyData)
{
    BackupTexNode *header = GetBackupTreeHeaderNode();
    BackupTexNode *hint = LowerBoundBackupTexture(keyData);
    if (hint != header && CompareCowStrings(keyData, hint->keyData) >= 0)
        return hint;

    void *emptyVal = &dword_213B814;
    void *pairBuf[2] = { nullptr, nullptr };
    g4_std::string::construct_copy(&pairBuf[0], &keyData);
    g4_std::string::construct_copy(&pairBuf[1], &emptyVal);

    BackupTexNode *inserted = nullptr;
    const auto *keyStr = static_cast<const char *>(pairBuf[0]);
    if (hint == header)
    {
        auto *rightmost = reinterpret_cast<BackupTexNode *>(static_cast<uintptr_t>(dword_20DE790));
        if (dword_20DE794 != 0 && CompareCowStrings(rightmost->keyData, keyStr) < 0)
            inserted = InsertBackupTextureNode(nullptr, rightmost, const_cast<const void **>(pairBuf));
        else
            inserted = InsertUniqueBackupTexture(const_cast<const void **>(pairBuf));
    }
    else
    {
        const int cmpKeyHint = CompareCowStrings(keyStr, hint->keyData);
        if (cmpKeyHint < 0)
        {
            if (hint == reinterpret_cast<BackupTexNode *>(static_cast<uintptr_t>(dword_20DE78C)))
            {
                inserted = InsertBackupTextureNode(hint, hint, const_cast<const void **>(pairBuf));
            }
            else
            {
                auto *prev = reinterpret_cast<BackupTexNode *>(static_cast<uintptr_t>(sub_1904940(hint)));
                if (CompareCowStrings(prev->keyData, keyStr) < 0)
                {
                    if (prev->right == nullptr)
                        inserted = InsertBackupTextureNode(nullptr, prev, const_cast<const void **>(pairBuf));
                    else
                        inserted = InsertBackupTextureNode(hint, hint, const_cast<const void **>(pairBuf));
                }
                else
                {
                    inserted = InsertUniqueBackupTexture(const_cast<const void **>(pairBuf));
                }
            }
        }
        else if (CompareCowStrings(hint->keyData, keyStr) < 0)
        {
            if (hint == reinterpret_cast<BackupTexNode *>(static_cast<uintptr_t>(dword_20DE790)))
            {
                inserted = InsertBackupTextureNode(nullptr, hint, const_cast<const void **>(pairBuf));
            }
            else
            {
                auto *next = reinterpret_cast<BackupTexNode *>(static_cast<uintptr_t>(sub_19048E0(hint)));
                if (CompareCowStrings(keyStr, next->keyData) < 0)
                {
                    if (hint->right == nullptr)
                        inserted = InsertBackupTextureNode(nullptr, hint, const_cast<const void **>(pairBuf));
                    else
                        inserted = InsertBackupTextureNode(next, next, const_cast<const void **>(pairBuf));
                }
                else
                {
                    inserted = InsertUniqueBackupTexture(const_cast<const void **>(pairBuf));
                }
            }
        }
        else
        {
            inserted = hint;
        }
    }

    g4_std::string::Destroy(&pairBuf[1]);
    g4_std::string::Destroy(&pairBuf[0]);
    g4_std::string::Destroy(&emptyVal);
    return inserted;
}

uint32_t *FirstTextureHashNode(uint32_t *texMgr)
{
    auto *buckets = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(texMgr[3]));
    const uint32_t bucketCount = texMgr[4];
    for (uint32_t i = 0; i < bucketCount; ++i)
    {
        auto *node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(buckets[i]));
        if (node != nullptr && node != &buckets[i])
            return node;
    }
    return buckets;
}

uint32_t *NextTextureHashNode(uint32_t *texMgr, uint32_t *curNode)
{
    auto *buckets = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(texMgr[3]));
    const uint32_t bucketCount = texMgr[4];
    const uint32_t nextAddr = *curNode;
    auto *nextNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(nextAddr));

    const uintptr_t bucketsBegin = reinterpret_cast<uintptr_t>(buckets);
    const uintptr_t bucketsLast = reinterpret_cast<uintptr_t>(&buckets[bucketCount - 1]);
    if (nextAddr < bucketsBegin || nextAddr > bucketsLast)
        return nextNode;

    uint32_t bucketIdx = static_cast<uint32_t>((nextAddr - bucketsBegin) >> 2);
    for (++bucketIdx; bucketIdx < bucketCount; ++bucketIdx)
    {
        auto *node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(buckets[bucketIdx]));
        if (node != nullptr && node != &buckets[bucketIdx])
            return node;
    }
    return buckets;
}

uint32_t AcquireTextureFromHashNode(uint32_t *texMgr, const uint32_t *node)
{
    const uint32_t texId = *(reinterpret_cast<const uint16_t *>(node) + 13);
    glf::Mutex::Lock(reinterpret_cast<glf::Mutex::Self *>(texMgr + 39));

    using InvalidTrait = glitch::core::detail::SIDedCollection<
        boost::intrusive_ptr<glitch::video::ITexture::Self>,
        unsigned short,
        false,
        glitch::video::detail::texturemanager::STextureProperties,
        glitch::core::detail::sidedcollection::SValueTraits,
        2>;

    const uint32_t *slotPtr = reinterpret_cast<const uint32_t *>(&InvalidTrait::Invalid);
    const uint32_t vecBegin = texMgr[5];
    const int32_t vecCount = static_cast<int32_t>(texMgr[6] - vecBegin) >> 2;
    if (static_cast<int32_t>(texId) >= 0 && static_cast<int32_t>(texId) < vecCount)
    {
        const uint32_t entry = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(vecBegin) + 4u * texId);
        if (entry != 0)
            slotPtr = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(entry) + 16u);
    }

    const uint32_t texPtr = *slotPtr;
    if (texPtr != 0)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(texPtr) + 4u), 1);

    glf::Mutex::Unlock(reinterpret_cast<glf::Mutex::Self *>(texMgr + 39));
    return texPtr;
}

void ReleaseTextureRef(uint32_t texPtr)
{
    if (texPtr == 0)
        return;

    while (true)
    {
        const int32_t refCount = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(texPtr) + 4u);
        _mm_mfence();
        if (refCount == 2)
        {
            if (*reinterpret_cast<const uint16_t *>(static_cast<uintptr_t>(texPtr) + 32u) != 0xFFFFu)
            {
                glitch::video::ITexture::removeFromTextureManager(
                    reinterpret_cast<glitch::video::ITexture::Self *>(static_cast<uintptr_t>(texPtr)));
                continue;
            }
        }
        else if (refCount == 1)
        {
            G4_VCALL<void>(texPtr, 4);
            return;
        }
        if (__sync_val_compare_and_swap(
                reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(texPtr) + 4u),
                refCount, refCount - 1) == refCount)
        {
            return;
        }
    }
}

bool ShouldSwapTextureToPlaceholder(const char *path, const char *name)
{
    if (path[0] == '\0' || std::strstr(name, "tga-alpha") != nullptr)
        return false;

    return std::strstr(path, "lightmap") != nullptr
        || std::strstr(path, "citylowres") != nullptr
        || std::strstr(path, "ground") != nullptr
        || std::strstr(path, "menus_hud") != nullptr
        || std::strstr(path, "tree_") != nullptr
        || std::strstr(path, "water") != nullptr
        || std::strstr(path, "downtown") != nullptr
        || std::strstr(path, "industrial") != nullptr
        || (std::strstr(path, "merge") != nullptr && std::strstr(path, "_merged_menu") == nullptr);
}

int LookupTextureMipFilterMode(const char *texName)
{
    if (texName == nullptr)
        sub_18FFFD0("basic_string::_S_construct null not valid");

    const size_t len = std::strlen(texName);
    void *strData = &unk_20D3E78; // Empty GameAllocator COW string sentinel.
    if (len != 0)
    {
        if (len > 0x3FFFFFFCu)
            sub_1900180(const_cast<char *>("basic_string::_S_create"));

        size_t cap = len;
        if (len + 29u > 0x1000u)
        {
            const size_t rem = (static_cast<uint16_t>(len) + 29u) & 0xFFFu;
            cap = (len + 4096u - rem <= 0x3FFFFFFCu) ? (len + 4096u - rem) : 1073741820u;
        }

        const uintptr_t repAddr = static_cast<uintptr_t>(sub_4EBDC0(cap + 13u));
        auto *rep = reinterpret_cast<uint32_t *>(repAddr);
        rep[1] = static_cast<uint32_t>(cap);
        rep[2] = 0;
        strData = reinterpret_cast<void *>(repAddr + 12u);
        if (len == 1)
            *reinterpret_cast<uint8_t *>(strData) = static_cast<uint8_t>(*texName);
        else
            std::memcpy(strData, texName, len);

        if (rep != reinterpret_cast<uint32_t *>(&unk_20D3E6C))
        {
            rep[2] = 0;
            rep[0] = static_cast<uint32_t>(len);
            reinterpret_cast<uint8_t *>(strData)[len] = 0;
        }
    }

    auto *cowPtr = reinterpret_cast<volatile int32_t *>(strData);
    const int filterMode = sub_854940(reinterpret_cast<int *>(&cowPtr));
    if (cowPtr - 3 != reinterpret_cast<volatile int32_t *>(&unk_20D3E6C)
        && __sync_fetch_and_add(cowPtr - 1, -1) <= 0)
    {
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(cowPtr - 3)));
    }
    return filterMode;
}

} // namespace

void GSInGameMenu::VerifyLayout()
{
    static_assert(sizeof(GSInGameMenu) == 40, "GSInGameMenu size mismatch");
    static_assert(offsetof(GSInGameMenu, m_field04) == 4, "GSInGameMenu::m_field04 offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_state) == 8, "GSInGameMenu::m_state offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_savedTimeLo) == 12, "GSInGameMenu::m_savedTimeLo offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_savedTimeHi) == 16, "GSInGameMenu::m_savedTimeHi offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_goToMainMenu) == 20, "GSInGameMenu::m_goToMainMenu offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_openedMenuName) == 24, "GSInGameMenu::m_openedMenuName offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_menuParamsBegin) == 28, "GSInGameMenu::m_menuParamsBegin offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_menuParamsEnd) == 32, "GSInGameMenu::m_menuParamsEnd offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_menuParamsCap) == 36, "GSInGameMenu::m_menuParamsCap offset mismatch");
}

// Binary VA: 0xc0dca0
GSInGameMenu::GSInGameMenu()
    : StateBase()
    , m_field04(false)
    , m_state(STATE_ENTERING)
    , m_savedTimeLo(0)
    , m_savedTimeHi(0)
    , m_goToMainMenu(false)
    , m_openedMenuName(&dword_213B814)
    , m_menuParamsBegin(nullptr)
    , m_menuParamsEnd(nullptr)
    , m_menuParamsCap(nullptr)
{
    uint8_t *app = sub_732CE0();
    sub_733C70(app);

    if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 149u) != 0)
        swapTexturesToSaveSpace();

    uint8_t *app2 = sub_732CE0();
    uint32_t *menuObj = reinterpret_cast<uint32_t *>(sub_767E40(app2, 2u, 0, 0));
    g4r_7a32e0(GetMenuManager(), menuObj, 1);

    byte_20D186A = 1;
    if (unk_20D596F[0] != 0)
        sub_62C940(0);
}

// Binary VA: 0xc0c850 (D1) / 0xc0d0d0 (D0)
GSInGameMenu::~GSInGameMenu()
{
    byte_20D186A = 0;
    if (byte_20D32F8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8)) != 0)
    {
        sub_A728F0(unk_20D3300);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_545B10), unk_20D3300, &unk_20D1280);
    }
    byte_20D3365 = 0;
    if (static_cast<uint8_t>(GameUtils_IsKeyboardVisible()) != 0)
        GameUtils_HideKeyboard();
    if (m_menuParamsBegin != nullptr)
        opDelete(m_menuParamsBegin);
    g4_std::string::Destroy(&m_openedMenuName);
}

// Binary VA: 0xc0f250
const void *GSInGameMenu::GetRtti() const
{
    return &dword_20DE798;
}

// Binary VA: 0xc0ce10
void GSInGameMenu::ctor(const StateMachine * /*sm*/)
{
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 889u) = 1;
    sub_82D060(GetHudManager(), 0);
    sub_5BCA80(dword_20D42C0);
    sub_976660(GetCameraManager());

    EnsureGameClockSingleton();
    byte_20D5570 = 1;

    const uint64_t savedTime = qword_20D554C;
    m_savedTimeLo = static_cast<uint32_t>(savedTime & 0xFFFFFFFFu);
    m_savedTimeHi = static_cast<uint32_t>(savedTime >> 32);

    GetSoundStateManager()[92] = 1;

    uint8_t *app = sub_732CE0();
    const int ctx = sub_733A60(app, 1);
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ctx))) + 312u) = 0;

    sub_82DD80(GetHudManager(), 1);
}

// Binary VA: 0xc0cac0
void GSInGameMenu::dtor(const StateMachine * /*sm*/)
{
    sub_82DD80(GetHudManager(), 0);

    uint8_t *app = sub_732CE0();
    const int ctx = sub_733A60(app, 1);
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ctx))) + 312u) = 1;

    sub_6E5770(static_cast<int>(reinterpret_cast<uintptr_t>(GetSubManager20D2D00())), 0);

    auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
    const bool vehicleUnavailable = G4_VCALL<int>(player, 456) == 0
        || (player[468] & 0x100u) == 0
        || static_cast<int32_t>(player[468]) < 0
        || (player[469] & 1u) != 0
        || (player[469] & 4u) != 0;
    if (vehicleUnavailable)
    {
        auto *playerBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
        if (playerBytes[3201] == 0 && reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()))[3202] == 0)
        {
            if (sub_9873E0(sub_8F0680()))
                G4_VCALL<void>(sub_8F0680(), 76);
        }
    }

    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 889u) = 0;
    sub_5BCA80(dword_20D42C0);

    EnsureGameClockSingleton();
    byte_20D5570 = 0;

    sub_976670(static_cast<int>(reinterpret_cast<uintptr_t>(GetCameraManager())));
    GetSoundStateManager()[92] = 0;
}

// Binary VA: 0xc0ecc0
void GSInGameMenu::update(StateMachine * /*sm*/)
{
    switch (m_state)
    {
        case STATE_ENTERING:
        {
            m_state = STATE_RUNNING;
            if (reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()))[3904] != 0)
                sub_90E610(sub_8F0680());

            sub_AB0F40(
                static_cast<int>(reinterpret_cast<uintptr_t>(GetVoxListener())),
                0.0f,
                const_cast<char *>("g_sfx_menu_stopped"),
                0.05f);
            sub_B9D390(dword_20DDDC0, 0);
            sub_82D060(GetHudManager(), 0);
            ClearInputStateTrees();
            sub_5BCA80(dword_20D42C0);
            unk_20D1865[0] = 0;
            break;
        }
        case STATE_RUNNING:
        {
            if (m_goToMainMenu)
                stopGameAndGoToMainMenu();
            else
                sub_7A9A00(GetMainMenuFlow());
            break;
        }
        case STATE_CLOSING:
        {
            sub_B9D390(dword_20DDDC0, 1);
            grapher::ActorManager::FireManualEvent(GetGrapherActorManager(), "CloseInGameMenu", nullptr);

            sub_8F5BC0(sub_8F0680());
            G4_VCALL<void>(sub_8F0680(), 112, 0);

            sub_733930(sub_732CE0(), 2u);
            sub_733C70(sub_732CE0());

            if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 149u) != 0)
                restoreTextures();

            StateMachine::GetInstance()->popState();
            sub_64C700();
            sub_AB0F40(
                static_cast<int>(reinterpret_cast<uintptr_t>(GetVoxListener())),
                1.0f,
                const_cast<char *>("g_sfx_menu_stopped"),
                0.05f);

            uint32_t emptyParams[3] = { 0, 0, 0 };
            sub_7B8B70(
                static_cast<int>(reinterpret_cast<uintptr_t>(GetMenuManager())),
                reinterpret_cast<gameswf::Self *>(off_20BB9B4[0]),
                static_cast<int>(reinterpret_cast<uintptr_t>(emptyParams)),
                0);
            if (emptyParams[0] != 0)
                sub_4EB870(static_cast<int>(emptyParams[0]));
            break;
        }
    }
}

// Binary VA: 0xc0f270
void GSInGameMenu::wakeup()
{
}

void GSInGameMenu::PushMenuParam(int32_t value)
{
    if (m_menuParamsEnd == m_menuParamsCap)
    {
        AppendMenuParamGrow(&m_menuParamsBegin, static_cast<uint32_t>(value));
    }
    else
    {
        if (m_menuParamsEnd != nullptr)
            *m_menuParamsEnd = value;
        ++m_menuParamsEnd;
    }
}

// Binary VA: 0xc0d440
void GSInGameMenu::SetOpenedMenuName(const char *name, int p1, int p2, int p3)
{
    const size_t len = std::strlen(name);
    g4_std_compat::string_assign(&m_openedMenuName, const_cast<char *>(name), len);
    if (p1 >= 0)
        PushMenuParam(p1);
    if (p2 >= 0)
        PushMenuParam(p2);
    if (p3 >= 0)
        PushMenuParam(p3);
}

// Binary VA: 0xc0d530
void GSInGameMenu::swapTexturesToSaveSpace()
{
    const uint32_t renderCtx = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 832u);
    const uint32_t driver = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(renderCtx) + 8u);
    auto *texMgr = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(driver) + 456u);
    if (texMgr == nullptr)
        return;

    auto *bucketsEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(texMgr[3]));
    for (uint32_t *node = FirstTextureHashNode(texMgr); node != bucketsEnd; node = NextTextureHashNode(texMgr, node))
    {
        const uint32_t texPtr = AcquireTextureFromHashNode(texMgr, node);
        if (texPtr == 0)
            continue;

        char *texName = *reinterpret_cast<char **>(static_cast<uintptr_t>(texPtr) + 12u);
        char *texPath = **reinterpret_cast<char ***>(static_cast<uintptr_t>(texPtr) + 16u);
        if (ShouldSwapTextureToPlaceholder(texPath, texName))
        {
            char *keyStr = nullptr;
            g4_std::string::construct_from_cstr(&keyStr, texName);

            BackupTexNode *entry = FindOrCreateBackupTextureEntry(keyStr);
            g4_std_compat::string_assign(&entry->valueData, texPath, std::strlen(texPath));
            g4_std::string::Destroy(&keyStr);

            uint32_t reloadRef = texPtr;
            __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(texPtr) + 4u), 1);
            glitch::video::CTextureManager::reloadTexture(texMgr, &reloadRef, "empty_texture.tga");
            ReleaseTextureRef(reloadRef);
        }

        ReleaseTextureRef(texPtr);
    }
}

// Binary VA: 0xc0de10
void GSInGameMenu::restoreTextures()
{
    auto *streamMgr = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_B97E20()));
    int prevEnabledArg = 0;
    uint8_t prevFlag = 0;
    if (streamMgr != nullptr)
    {
        prevEnabledArg = 1;
        prevFlag = streamMgr[240] & 1u;
        if (prevFlag != 1u)
        {
            G4_VCALL<void>(streamMgr, 156, 1, 1);
            prevEnabledArg = 0;
        }
    }

    const uint32_t renderCtx = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 832u);
    const uint32_t driver = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(renderCtx) + 8u);
    auto *texMgr = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(driver) + 456u);
    if (texMgr != nullptr)
    {
        auto *bucketsEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(texMgr[3]));
        BackupTexNode *header = GetBackupTreeHeaderNode();

        for (uint32_t *node = FirstTextureHashNode(texMgr); node != bucketsEnd; node = NextTextureHashNode(texMgr, node))
        {
            const uint32_t texPtr = AcquireTextureFromHashNode(texMgr, node);
            if (texPtr == 0)
                continue;

            char *texName = *reinterpret_cast<char **>(static_cast<uintptr_t>(texPtr) + 12u);
            char *keyStr = nullptr;
            g4_std::string::construct_from_cstr(&keyStr, texName);

            BackupTexNode *found = LowerBoundBackupTexture(keyStr);
            if (found != header && CompareCowStrings(keyStr, found->keyData) < 0)
                found = header;
            g4_std::string::Destroy(&keyStr);

            if (found != header)
            {
                uint32_t reloadRef = texPtr;
                __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(texPtr) + 4u), 1);
                glitch::video::CTextureManager::reloadTexture(texMgr, &reloadRef, found->valueData);
                ReleaseTextureRef(reloadRef);

                const int filterMode = LookupTextureMipFilterMode(texName);
                glitch::video::ITexture::setMinFilter(texPtr, 5);
                glitch::video::ITexture::setMagFilter(texPtr, 1);
                sub_8546D0(
                    reinterpret_cast<glitch::video::ITexture::Self *>(static_cast<uintptr_t>(texPtr)),
                    filterMode);
            }

            ReleaseTextureRef(texPtr);
        }

        // Swap the global backup map into a temporary local tree and free all nodes.
        BackupTexTreeHeader tempTree{};
        tempTree.color = 0;
        tempTree.root = nullptr;
        tempTree.leftmost = reinterpret_cast<BackupTexNode *>(&tempTree);
        tempTree.rightmost = reinterpret_cast<BackupTexNode *>(&tempTree);
        tempTree.nodeCount = 0;

        BackupTexNode *eraseRoot = nullptr;
        if (dword_20DE788 != 0)
        {
            tempTree.root = reinterpret_cast<BackupTexNode *>(static_cast<uintptr_t>(dword_20DE788));
            tempTree.leftmost = reinterpret_cast<BackupTexNode *>(static_cast<uintptr_t>(dword_20DE78C));
            tempTree.rightmost = reinterpret_cast<BackupTexNode *>(static_cast<uintptr_t>(dword_20DE790));
            tempTree.root->parent = reinterpret_cast<BackupTexNode *>(&tempTree);

            dword_20DE788 = 0;
            dword_20DE78C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20DE784));
            dword_20DE790 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20DE784));
            eraseRoot = tempTree.root;
        }
        tempTree.nodeCount = dword_20DE794;
        dword_20DE794 = 0;

        // Note: original passes &tempTree - 4 (start of _Rb_tree_impl before _M_header) to _M_erase.
        struct {
            uint32_t comparatorPad;
            BackupTexTreeHeader header;
        } eraseWrapper = { 0, tempTree };
        if (eraseRoot != nullptr)
            eraseRoot->parent = reinterpret_cast<BackupTexNode *>(&eraseWrapper.header);
        std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
            static_cast<int>(reinterpret_cast<uintptr_t>(&eraseWrapper)),
            eraseRoot);
    }

    if (streamMgr != nullptr)
    {
        if (prevFlag != (streamMgr[240] & 1u))
            G4_VCALL<void>(streamMgr, 156, 1, prevEnabledArg);
    }
}

// Binary VA: 0xc0e430
void GSInGameMenu::stopGameAndGoToMainMenu()
{
    restoreTextures();

    int *missionMgr = GetMissionManager();
    if (sub_669490(missionMgr[13]) == 5)
        sub_63DD70(0.0L, reinterpret_cast<uint32_t *>(GetMissionManager()), 1u, 1, -1);

    sub_55C4F0(static_cast<int>(reinterpret_cast<uintptr_t>(GetSingleton20D33E0())), 0);
    sub_66E380(1u);
    sub_677820(GetMissionManager()[13]);

    sub_AB0F40(
        static_cast<int>(reinterpret_cast<uintptr_t>(GetVoxListener())),
        1.0f,
        const_cast<char *>("g_sfx_menu_stopped"),
        0.05f);
    sub_AC4910(0.0L, static_cast<int>(reinterpret_cast<uintptr_t>(GetVoxListener())), 2, 0.0f);

    if (G4_VCALL<int>(sub_8F0680(), 456) != 0)
        sub_90C010(reinterpret_cast<glitch::os::Timer::Self *>(static_cast<uintptr_t>(sub_8F0680())), 0);

    int *worldMgr = GetWorldEntityManager();
    auto *entity = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(worldMgr[8]) + 88u);
    for (; entity != nullptr; entity = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(entity[111])))
    {
        if (entity[42] == 22u)
            G4_VCALL<void>(entity, 68);
        if (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(entity[102]) - 12u) != 0)
        {
            const uint32_t subObj = entity[101];
            if (subObj != 0 && (G4_VCALL<int>(subObj, 32) & 8) != 0)
                G4_VCALL<void>(entity, 392, 1);
        }
    }

    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(GetMissionManager()[13]) + 64u) = 0;

    sub_924080(reinterpret_cast<const void *>(static_cast<uintptr_t>(sub_8F0680())), 0);
    G4_VCALL<void>(sub_8F0680(), 64);
    G4_VCALL<void>(sub_8F0680(), 108, 1);

    ClearInputStateTrees();
    sub_978220(*reinterpret_cast<int *>(static_cast<uintptr_t>(dword_20DDDC0) + 868u));
    sub_974480(static_cast<int>(reinterpret_cast<uintptr_t>(GetCameraController())), 0);

    StateMachine::GetInstance()->popState();

    sub_733930(sub_732CE0(), 2u);
    sub_733C70(sub_732CE0());
    uint32_t *menuObj = reinterpret_cast<uint32_t *>(sub_767E40(sub_732CE0(), 0, 1, 0));
    g4r_7a32e0(GetMenuManager(), menuObj, 0);

    StateMachine *sm = StateMachine::GetInstance();
    auto *mainStateMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(GSMain), 1)));
    GSMain *mainState = new (mainStateMem) GSMain();
    sm->_pushState(mainState);

    auto **intraStateSlot = reinterpret_cast<GSMain::IntraState **>(reinterpret_cast<uint8_t *>(mainState) + 4u);
    if (*intraStateSlot != nullptr)
        delete *intraStateSlot;
    auto *mainMenuMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(GSMain::MainMenu), 1)));
    *intraStateSlot = new (mainMenuMem) GSMain::MainMenu();

    WantedLevelManager::GetInstance()->ResetWantedLevel();
    unk_20DDE08 = 0;
    sub_5BCB70(*reinterpret_cast<int *>(static_cast<uintptr_t>(dword_20DDDC0) + 852u));
}

// ============================================================================
// TU static initializer (.init_array[36], moved from TU31) & Stage 1 ABI bridges
// ============================================================================

// Binary VA: 0xc0f280
void g4_std::map_string_string_7c7b5d::Destroy(void **self)
{
    std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(self)),
        *(self + 2));
}

// Binary VA: 0xc0f2b0 (.init_array[36])
int GSInGameMenu_TuStaticInit()
{
    sub_1900D70(&unk_20DE7A4);
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_19014D0), &unk_20DE7A4, &unk_20D1280);

    void (*const cowStrDestroy)(void *) =
        reinterpret_cast<void (*)(void *)>(static_cast<void (*)(uint32_t *)>(g4_std::string::Destroy));

    g4_std::string::construct_from_cstr(&unk_20DE7A8, "UNKNOWN");
    __cxa_atexit(cowStrDestroy, &unk_20DE7A8, &unk_20D1280);
    g4_std::string::construct_from_cstr(&unk_20DE7AC, "IMEI");
    __cxa_atexit(cowStrDestroy, &unk_20DE7AC, &unk_20D1280);
    g4_std::string::construct_from_cstr(&unk_20DE7B0, "HDIDFV");
    __cxa_atexit(cowStrDestroy, &unk_20DE7B0, &unk_20D1280);

    dword_20DE7B4 = kHalfFloatBits;
    dword_20DE7B8 = kHalfFloatBits;
    dword_20DE7BC = kHalfFloatBits;

    // Register GSInGameMenu RTTI descriptor (parent StateBase at dword_20D1870).
    dword_20DE79C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20D1870));
    dword_20DE798 = kRttiMagicFourCC;
    dword_20DE7A0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>("GSInGameMenu"));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&g4_noop_ret0), &dword_20DE798, &unk_20D1280);

    // Initialize static texture backup map (std::map<std::string, std::string> at &dword_20DE784 - 1).
    dword_20DE78C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20DE784));
    dword_20DE790 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20DE784));
    dword_20DE784 = 0;
    dword_20DE788 = 0;
    dword_20DE794 = 0;
    return __cxa_atexit(
        reinterpret_cast<void (*)(void *)>(g4_std::map_string_string_7c7b5d::Destroy),
        &dword_20DE784 - 1,
        &unk_20D1280);
}

// Binary VA: 0xc0d440
// Stage 1 temporary ABI bridge for unmigrated TU10 callers (remove once migrated).
size_t sub_C0D440(int *self, char *menuName, int p1, int p2, int p3)
{
    reinterpret_cast<GSInGameMenu *>(self)->SetOpenedMenuName(menuName, p1, p2, p3);
    return static_cast<size_t>(p3);
}

// Binary VA: 0xc0dca0
// Stage 1 temporary ABI bridge for unmigrated TU10 callers (remove once migrated).
void sub_C0DCA0(int self)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(self))) GSInGameMenu();
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B468, _ZTV12GSInGameMenu, 8); // [ZTV] 0x206b468
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
