#include "Game/HUD/SwfHud.h"

#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/SwfManager.h"
#include "GlfLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

// Defined in TU10_DistrictInboxAndVIPMenus.cpp.
char sub_7C5B50(gameswf::FlashFX::Self *a1, gameswf::ASClass::Self *a2);

extern "C" {
// DFD declares sub_1904890 variadically; bind exact TU-defined symbol _Z11sub_1904890i.
uint8_t *g4_sub_1904890(void *node) __asm__("_Z11sub_1904890i");
}

namespace {

constexpr float   kDefaultHudClampLeft = 60.0f;
constexpr float   kDefaultHudClampRight = 60.0f;
constexpr float   kDefaultHudClampTop = 100.0f;
constexpr float   kDefaultHudClampBottom = 260.0f;
constexpr int32_t kHudMenuId = 1;
constexpr int32_t kArrowDirectionTop = 0;
constexpr int32_t kArrowDirectionRight = 1;
constexpr int32_t kArrowDirectionBottom = 2;
constexpr int32_t kArrowDirectionLeft = 3;
constexpr int32_t kArrowDirectionNone = 4;
constexpr int32_t kOffscreenInvalidCoord = -1000;
constexpr int32_t kBehindCameraCoord = -10000;

template <typename T>
struct TailProbe : T {
    uint8_t tail;
};

// 4-byte GNU libstdc++ COW std::string layout (matches binary ABI).
struct CowStrRaw {
    char *m_data;
};

// 20-byte gameswf::String layout.
// Byte 0 == 0xFF indicates heap storage (ptr at +12, ownership bit 0 at +19);
// otherwise inline storage starts at +1 with length == (byte0 - 1).
struct alignas(4) SwfStringRaw {
    uint8_t bytes[20];
};

// 12-byte gameswf::ASValue layout (4-byte aligned; double payload at +4 uses memcpy).
struct alignas(4) SwfASValueRaw {
    uint8_t type;       // +0x00 (0 = undefined, 1 = bool, 2 = number)
    uint8_t flags;      // +0x01
    uint8_t pad[2];     // +0x02
    uint8_t payload[8]; // +0x04
};

// 36-byte gameswf::CharacterHandle layout.
struct alignas(4) SwfCharacterHandleRaw {
    uint8_t bytes[36];
};

// 40-byte SwfHud::TouchedTargetInfo layout (alloc via sub_4EBBF0(0x28, 1)).
struct TouchedTargetInfo {
    SwfCharacterHandleRaw m_target;   // +0x00 (36 B)
    bool                  m_isActive; // +0x24 (+3 pad)
};

// Circular doubly-linked moving-average sample list passed to SetWorldToScreenPosition.
struct SmoothPosListNode {
    SmoothPosListNode *next; // +0x00
    SmoothPosListNode *prev; // +0x04
    float              x;    // +0x08
    float              y;    // +0x0c
};

struct SmoothPosHistory {
    SmoothPosListNode *next;       // +0x00 (std::list<Vec2f> sentinel)
    SmoothPosListNode *prev;       // +0x04
    float              avgX;       // +0x08
    float              avgY;       // +0x0c
    uint32_t           maxSamples; // +0x10
};

// GNU libstdc++ std::_Rb_tree header / node layout (32-bit).
struct RbTreeNodeBase {
    uint32_t        color;  // +0x00
    RbTreeNodeBase *parent; // +0x04
    RbTreeNodeBase *left;   // +0x08
    RbTreeNodeBase *right;  // +0x0c
};

struct RbTreeHeaderRaw {
    uint32_t        pad;    // +0x00 (KeyCompare empty base)
    RbTreeNodeBase  header; // +0x04 (parent = root, left = leftmost, right = rightmost)
    uint32_t        count;  // +0x14
};

struct IntPtrRbNode {
    RbTreeNodeBase     base;  // +0x00..+0x0f
    int32_t            key;   // +0x10
    TouchedTargetInfo *value; // +0x14
};

struct StringHudElemRbNode {
    RbTreeNodeBase base;  // +0x00..+0x0f
    CowStrRaw      key;   // +0x10
    HudElement    *value; // +0x14
};

struct StringCallbackRbNode {
    RbTreeNodeBase base;   // +0x00..+0x0f
    CowStrRaw      key;    // +0x10
    uint32_t       mfnLo;  // +0x14 (Itanium PMF ptr/vtable offset)
    uint32_t       mfnHi;  // +0x18 (Itanium PMF this adjustment)
};

struct StringPairKeyRaw {
    CowStrRaw first;  // +0x00
    CowStrRaw second; // +0x04
};

struct StringPairCharRbNode {
    RbTreeNodeBase        base;   // +0x00..+0x0f
    StringPairKeyRaw      key;    // +0x10..+0x17
    SwfCharacterHandleRaw value;  // +0x18..+0x3b (size 0x3c)
};

// ----------------------------------------------------------------------------
// String & gameswf helpers
// ----------------------------------------------------------------------------

inline const char *SwfStringCStr(const char *swfStr)
{
    if (static_cast<uint8_t>(swfStr[0]) == 0xFF)
        return *reinterpret_cast<const char *const *>(swfStr + 12);
    return swfStr + 1;
}

inline void AssignSwfString(SwfStringRaw &dst, const char *cstr)
{
    sub_776320(reinterpret_cast<gameswf::String::Self *>(&dst),
               reinterpret_cast<gameswf::Self *>(const_cast<char *>(cstr)));
}

inline void FreeSwfString(SwfStringRaw &str)
{
    if (static_cast<uint8_t>(str.bytes[0]) == 0xFF && (str.bytes[19] & 1) != 0)
    {
        auto *heapPtr = *reinterpret_cast<gameswf::Self **>(&str.bytes[12]);
        gameswf::free_internal(heapPtr);
    }
}

inline void SetASValueDouble(SwfASValueRaw &val, double num)
{
    val.type = 2;
    val.flags = 0;
    std::memcpy(val.payload, &num, sizeof(num));
}

inline void SetASValueBool(SwfASValueRaw &val, bool b)
{
    val.type = 1;
    val.flags = 0;
    val.payload[0] = b ? 1u : 0u;
}

inline int32_t GetEventControllerId(const gameswf::ASNativeEventState::Self *eventState)
{
    SwfStringRaw key{};
    AssignSwfString(key, "controllerID");
    SwfASValueRaw val{};
    val.type = 0;
    val.flags = 0;
    const auto *eventObj = reinterpret_cast<const uint8_t *>(eventState) + 28;
    gameswf::ASValue::getMember(
        reinterpret_cast<gameswf::ASValue::Self *>(const_cast<uint8_t *>(eventObj)),
        reinterpret_cast<const gameswf::String::Self *>(&key),
        reinterpret_cast<gameswf::ASValue::Self *>(&val));
    const int32_t id = gameswf::ASValue::toInt(reinterpret_cast<gameswf::ASValue::Self *>(&val));
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&val));
    FreeSwfString(key);
    return id;
}

inline void AssignIntrusiveTexture(int &dst, int src)
{
    int temp = src;
    if (src != 0)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(src) + 4), 1);
    int old = dst;
    dst = temp;
    temp = old;
    sub_5ED480(&temp);
}

inline bool ShouldUseLowResAtlas(const char *texName)
{
    const uintptr_t profile = static_cast<uintptr_t>(dword_20D90F0) + 540u * static_cast<uintptr_t>(dword_20BAD70);
    return (*reinterpret_cast<uint8_t *>(profile + 205) != 0) &&
           (std::strstr(texName, "atlas") != nullptr) &&
           (std::strstr(texName, "debug") == nullptr);
}

inline uint32_t *GetCameraManagerSingleton()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D4E60) : nullptr;
}

inline void *GetProfileAssetManagerSingleton()
{
    if (byte_20D13A8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D13A8)) != 0)
    {
        sub_52A480(&unk_20D13C0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D13A8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_529EE0), &unk_20D13C0, &unk_20D1280);
    }
    return (byte_20D13C4 == 0) ? static_cast<void *>(&unk_20D13C0) : nullptr;
}

inline void *GetEventAssetManagerSingleton()
{
    if (byte_20D33C0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D33C0)) != 0)
    {
        sub_55B1B0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D33E0)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D33C0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5785F0), &dword_20D33E0, &unk_20D1280);
    }
    return (byte_20D33E4 == 0) ? static_cast<void *>(&dword_20D33E0) : nullptr;
}

inline uint32_t *GetMenuFlowSingleton()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), &unk_20D2D60, &unk_20D1280);
    }
    return (byte_20D2D64 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D2D60) : nullptr;
}

inline int LoadTextureFromMemoryBuffer(void *buf, uint32_t bufSize, const char *virtualFileName)
{
    uintptr_t fileSystem = *reinterpret_cast<uint32_t *>(sub_B97E00() + 32);
    void *readFilePtr = nullptr;
    // IFileSystem::createMemoryReadFile (vtable +0x10) uses hidden sret in arg0 (r0).
    using CreateMemReadFileFn = void (*)(void **, void *, void *, uint32_t, const char *, int);
    auto fn = *reinterpret_cast<CreateMemReadFileFn *>(*reinterpret_cast<uintptr_t *>(fileSystem) + 16);
    fn(&readFilePtr, reinterpret_cast<void *>(fileSystem), buf, bufSize, virtualFileName, 0);

    int loadedTex = 0;
    auto *texMgr = reinterpret_cast<const boost::intrusive_ptr<glitch::io::IReadFile> *>(
        static_cast<uintptr_t>(sub_B97E40()));
    glitch::video::CTextureManager::getTexture(
        reinterpret_cast<glitch::video::CTextureManager::Self *>(&loadedTex),
        texMgr,
        reinterpret_cast<const char *>(&readFilePtr),
        nullptr,
        false);

    if (buf != nullptr)
        opDeleteArray(buf);
    if (readFilePtr != nullptr)
        sub_5459C0(readFilePtr);
    return loadedTex;
}

// ----------------------------------------------------------------------------
// CharacterHandle copy constructor (0x819790)
// ----------------------------------------------------------------------------

// Binary VA: 0x819790
void CopyCharacterHandle(void *dstRaw, const void *srcRaw)
{
    auto *dst = static_cast<uint8_t *>(dstRaw);
    const auto *src = static_cast<const uint8_t *>(srcRaw);

    *reinterpret_cast<uint32_t *>(dst + 0) = *reinterpret_cast<const uint32_t *>(src + 0);
    auto *refCount = *reinterpret_cast<uint16_t *const *>(src + 4);
    *reinterpret_cast<uint16_t **>(dst + 4) = refCount;
    if (refCount != nullptr)
        ++(*refCount);

    *reinterpret_cast<uint32_t *>(dst + 8) = *reinterpret_cast<const uint32_t *>(src + 8);
    dst[12] = 1;
    dst[13] = 0;

    int32_t srcLen = 0;
    if (static_cast<uint8_t>(src[12]) == 0xFF)
        srcLen = static_cast<int32_t>(*reinterpret_cast<const uint32_t *>(src + 16)) - 1;
    else
        srcLen = static_cast<int32_t>(static_cast<int8_t>(src[12])) - 1;

    gameswf::String::resize(reinterpret_cast<gameswf::String::Self *>(dst + 12), srcLen);

    const char *srcChars = (static_cast<uint8_t>(src[12]) == 0xFF)
        ? *reinterpret_cast<const char *const *>(src + 24)
        : reinterpret_cast<const char *>(src + 13);

    char *dstCapOrSize = nullptr;
    gameswf::Self *dstChars = nullptr;
    if (static_cast<uint8_t>(dst[12]) == 0xFF)
    {
        dstCapOrSize = *reinterpret_cast<char **>(dst + 16);
        dstChars = *reinterpret_cast<gameswf::Self **>(dst + 24);
    }
    else
    {
        dstCapOrSize = reinterpret_cast<char *>(static_cast<intptr_t>(static_cast<int8_t>(dst[12])));
        dstChars = reinterpret_cast<gameswf::Self *>(dst + 13);
    }

    gameswf::Strcpy_s(dstChars, dstCapOrSize, reinterpret_cast<gameswf::Self *>(const_cast<char *>(srcChars)));

    uint32_t srcHashWord = *reinterpret_cast<const uint32_t *>(src + 28);
    int32_t hash = 0;
    if ((srcHashWord & 0x7FFFFFu) == 0x7FFFFFu)
    {
        const uint8_t *hashChars = nullptr;
        int32_t remaining = 0;
        if (static_cast<uint8_t>(src[12]) == 0xFF)
        {
            hashChars = *reinterpret_cast<const uint8_t *const *>(src + 24);
            remaining = static_cast<int32_t>(*reinterpret_cast<const uint32_t *>(src + 16)) - 1;
        }
        else
        {
            hashChars = src + 13;
            remaining = static_cast<int32_t>(static_cast<int8_t>(src[12])) - 1;
        }

        hash = 5381;
        if (remaining > 0)
        {
            do
            {
                --remaining;
                uint8_t ch = hashChars[remaining];
                int32_t lower = (static_cast<uint8_t>(ch - 'A') <= 25u) ? (ch + 32) : ch;
                hash = (33 * hash) ^ lower;
            } while (remaining != 0);
            hash = (hash << 9) >> 9;
        }

        auto *mutableSrc = const_cast<uint8_t *>(src);
        *reinterpret_cast<uint32_t *>(mutableSrc + 28) =
            (static_cast<uint32_t>(hash) & 0x7FFFFFu) | (srcHashWord & 0xFF800000u);
    }
    else
    {
        hash = static_cast<int32_t>(srcHashWord << 9) >> 9;
    }

    const uint32_t dstHashWord =
        (static_cast<uint32_t>(hash) & 0x7FFFFFu) | (*reinterpret_cast<uint32_t *>(dst + 28) & 0xFF800000u);
    *reinterpret_cast<uint32_t *>(dst + 28) = dstHashWord;
    dst[30] = static_cast<uint8_t>((dstHashWord >> 16) & 0x7Fu);
    dst[31] = static_cast<uint8_t>(((dstHashWord >> 24) & 0xFFu) | 1u);
    dst[32] = src[32];
}

// ----------------------------------------------------------------------------
// RB-tree map helpers (exact GNU libstdc++ std::_Rb_tree binary layout)
// ----------------------------------------------------------------------------

inline void InitEmptyRbTree(G4SwfRbTreeRaw &tree)
{
    auto *hdr = reinterpret_cast<RbTreeHeaderRaw *>(&tree);
    hdr->header.color = 0;
    hdr->header.parent = nullptr;
    hdr->header.left = &hdr->header;
    hdr->header.right = &hdr->header;
    hdr->count = 0;
}

inline int CompareStringPair(const StringPairKeyRaw &lhs, const StringPairKeyRaw &rhs)
{
    int cmp = g4_std::string::compare_str(&lhs.first, &rhs.first);
    if (cmp != 0)
        return cmp;
    return g4_std::string::compare_str(&lhs.second, &rhs.second);
}

// Binary VA: 0x7f53c0 — _Rb_tree<int, pair<const int, TouchedTargetInfo*>>::_M_insert_
IntPtrRbNode *RbTreeInsertIntNode(RbTreeHeaderRaw *tree, RbTreeNodeBase *hintLeft,
                                  RbTreeNodeBase *parent, int32_t key, TouchedTargetInfo *val)
{
    bool insertLeft = true;
    if (hintLeft == nullptr && parent != &tree->header)
        insertLeft = (key < reinterpret_cast<IntPtrRbNode *>(parent)->key);

    auto *node = reinterpret_cast<IntPtrRbNode *>(static_cast<uintptr_t>(opNew(sizeof(IntPtrRbNode))));
    node->key = key;
    node->value = val;
    sub_1904970(insertLeft ? 1 : 0, node, parent, &tree->header);
    ++tree->count;
    return node;
}

// Binary VA: 0x7f92c0 — _Rb_tree<int, pair<const int, TouchedTargetInfo*>>::_M_insert_unique
struct IntInsertResult {
    IntPtrRbNode *node;
    bool          inserted;
};

IntInsertResult RbTreeInsertUniqueInt(RbTreeHeaderRaw *tree, int32_t key, TouchedTargetInfo *val)
{
    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *parent = &tree->header;
    bool comp = true;

    while (cur != nullptr)
    {
        parent = cur;
        comp = (key < reinterpret_cast<IntPtrRbNode *>(cur)->key);
        cur = comp ? cur->left : cur->right;
    }

    RbTreeNodeBase *checkNode = parent;
    if (comp)
    {
        if (parent == tree->header.left)
            return { RbTreeInsertIntNode(tree, nullptr, parent, key, val), true };
        checkNode = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(sub_19048F0(parent)));
    }

    if (reinterpret_cast<IntPtrRbNode *>(checkNode)->key < key)
        return { RbTreeInsertIntNode(tree, nullptr, parent, key, val), true };

    return { reinterpret_cast<IntPtrRbNode *>(checkNode), false };
}

// Binary VA: 0x7f9e00 — _Rb_tree<int, pair<const int, TouchedTargetInfo*>>::_M_insert_unique_
IntPtrRbNode *RbTreeInsertHintInt(RbTreeHeaderRaw *tree, RbTreeNodeBase *hint,
                                  int32_t key, TouchedTargetInfo *val)
{
    if (hint == &tree->header)
    {
        if (tree->count != 0 && reinterpret_cast<IntPtrRbNode *>(tree->header.right)->key < key)
            return RbTreeInsertIntNode(tree, nullptr, tree->header.right, key, val);
        return RbTreeInsertUniqueInt(tree, key, val).node;
    }

    auto *hintNode = reinterpret_cast<IntPtrRbNode *>(hint);
    if (key < hintNode->key)
    {
        if (hint == tree->header.left)
            return RbTreeInsertIntNode(tree, hint, hint, key, val);
        auto *before = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(sub_1904940(hint)));
        if (reinterpret_cast<IntPtrRbNode *>(before)->key < key)
        {
            if (before->right == nullptr)
                return RbTreeInsertIntNode(tree, nullptr, before, key, val);
            return RbTreeInsertIntNode(tree, hint, hint, key, val);
        }
        return RbTreeInsertUniqueInt(tree, key, val).node;
    }

    if (hintNode->key < key)
    {
        if (hint == tree->header.right)
            return RbTreeInsertIntNode(tree, nullptr, hint, key, val);
        auto *after = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(sub_19048E0(hint)));
        if (key < reinterpret_cast<IntPtrRbNode *>(after)->key)
        {
            if (hint->right == nullptr)
                return RbTreeInsertIntNode(tree, nullptr, hint, key, val);
            return RbTreeInsertIntNode(tree, after, after, key, val);
        }
        return RbTreeInsertUniqueInt(tree, key, val).node;
    }

    return hintNode;
}

IntPtrRbNode *RbTreeFindInt(RbTreeHeaderRaw *tree, int32_t key)
{
    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *candidate = &tree->header;
    while (cur != nullptr)
    {
        if (reinterpret_cast<IntPtrRbNode *>(cur)->key >= key)
        {
            candidate = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }
    if (candidate == &tree->header || key < reinterpret_cast<IntPtrRbNode *>(candidate)->key)
        return nullptr;
    return reinterpret_cast<IntPtrRbNode *>(candidate);
}

TouchedTargetInfo *&RbTreeLookupOrInsertInt(RbTreeHeaderRaw *tree, int32_t key)
{
    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *lower = &tree->header;
    while (cur != nullptr)
    {
        if (reinterpret_cast<IntPtrRbNode *>(cur)->key >= key)
        {
            lower = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }

    if (lower == &tree->header || key < reinterpret_cast<IntPtrRbNode *>(lower)->key)
        lower = &RbTreeInsertHintInt(tree, lower, key, nullptr)->base;

    return reinterpret_cast<IntPtrRbNode *>(lower)->value;
}

// Binary VA: 0x7f56f0 — _Rb_tree<string, pair<const string, HudElement*>>::_M_insert_
StringHudElemRbNode *RbTreeInsertHudElemNode(RbTreeHeaderRaw *tree, RbTreeNodeBase *hintLeft,
                                             RbTreeNodeBase *parent, const CowStrRaw *key, HudElement *val)
{
    bool insertLeft = true;
    if (hintLeft == nullptr && parent != &tree->header)
        insertLeft = (g4_std::string::compare_str(key, &reinterpret_cast<StringHudElemRbNode *>(parent)->key) < 0);

    auto *node = reinterpret_cast<StringHudElemRbNode *>(static_cast<uintptr_t>(opNew(sizeof(StringHudElemRbNode))));
    g4_std::string::construct_copy(&node->key, key);
    node->value = val;
    sub_1904970(insertLeft ? 1 : 0, node, parent, &tree->header);
    ++tree->count;
    return node;
}

// Binary VA: 0x7f9540 — _Rb_tree<string, pair<const string, HudElement*>>::_M_insert_unique
StringHudElemRbNode *RbTreeInsertUniqueHudElem(RbTreeHeaderRaw *tree, const CowStrRaw *key, HudElement *val)
{
    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *parent = &tree->header;
    bool comp = true;

    while (cur != nullptr)
    {
        parent = cur;
        comp = (g4_std::string::compare_str(key, &reinterpret_cast<StringHudElemRbNode *>(cur)->key) < 0);
        cur = comp ? cur->left : cur->right;
    }

    RbTreeNodeBase *checkNode = parent;
    if (comp)
    {
        if (parent == tree->header.left)
            return RbTreeInsertHudElemNode(tree, nullptr, parent, key, val);
        checkNode = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(sub_19048F0(parent)));
    }

    if (g4_std::string::compare_str(&reinterpret_cast<StringHudElemRbNode *>(checkNode)->key, key) < 0)
        return RbTreeInsertHudElemNode(tree, nullptr, parent, key, val);

    return reinterpret_cast<StringHudElemRbNode *>(checkNode);
}

// Binary VA: 0x7f98b0 — _Rb_tree<string, pair<const string, HudElement*>>::_M_insert_unique_
StringHudElemRbNode *RbTreeInsertHintHudElem(RbTreeHeaderRaw *tree, RbTreeNodeBase *hint,
                                             const CowStrRaw *key, HudElement *val)
{
    if (hint == &tree->header)
    {
        if (tree->count != 0 &&
            g4_std::string::compare_str(&reinterpret_cast<StringHudElemRbNode *>(tree->header.right)->key, key) < 0)
        {
            return RbTreeInsertHudElemNode(tree, nullptr, tree->header.right, key, val);
        }
        return RbTreeInsertUniqueHudElem(tree, key, val);
    }

    auto *hintNode = reinterpret_cast<StringHudElemRbNode *>(hint);
    if (g4_std::string::compare_str(key, &hintNode->key) < 0)
    {
        if (hint == tree->header.left)
            return RbTreeInsertHudElemNode(tree, hint, hint, key, val);
        auto *before = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(sub_1904940(hint)));
        if (g4_std::string::compare_str(&reinterpret_cast<StringHudElemRbNode *>(before)->key, key) < 0)
        {
            if (before->right == nullptr)
                return RbTreeInsertHudElemNode(tree, nullptr, before, key, val);
            return RbTreeInsertHudElemNode(tree, hint, hint, key, val);
        }
        return RbTreeInsertUniqueHudElem(tree, key, val);
    }

    if (g4_std::string::compare_str(&hintNode->key, key) < 0)
    {
        if (hint == tree->header.right)
            return RbTreeInsertHudElemNode(tree, nullptr, hint, key, val);
        auto *after = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(sub_19048E0(hint)));
        if (g4_std::string::compare_str(key, &reinterpret_cast<StringHudElemRbNode *>(after)->key) < 0)
        {
            if (hint->right == nullptr)
                return RbTreeInsertHudElemNode(tree, nullptr, hint, key, val);
            return RbTreeInsertHudElemNode(tree, after, after, key, val);
        }
        return RbTreeInsertUniqueHudElem(tree, key, val);
    }

    return hintNode;
}

StringHudElemRbNode *RbTreeFindHudElem(RbTreeHeaderRaw *tree, const CowStrRaw *key)
{
    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *candidate = &tree->header;
    while (cur != nullptr)
    {
        if (g4_std::string::compare_str(&reinterpret_cast<StringHudElemRbNode *>(cur)->key, key) >= 0)
        {
            candidate = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }
    if (candidate == &tree->header ||
        g4_std::string::compare_str(key, &reinterpret_cast<StringHudElemRbNode *>(candidate)->key) < 0)
    {
        return nullptr;
    }
    return reinterpret_cast<StringHudElemRbNode *>(candidate);
}

// Binary VA: 0x7f9b40 — map<string, HudElement*>::operator[]
HudElement *&RbTreeLookupOrInsertHudElem(RbTreeHeaderRaw *tree, const CowStrRaw *key)
{
    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *lower = &tree->header;
    while (cur != nullptr)
    {
        if (g4_std::string::compare_str(&reinterpret_cast<StringHudElemRbNode *>(cur)->key, key) >= 0)
        {
            lower = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }

    if (lower == &tree->header ||
        g4_std::string::compare_str(key, &reinterpret_cast<StringHudElemRbNode *>(lower)->key) < 0)
    {
        lower = &RbTreeInsertHintHudElem(tree, lower, key, nullptr)->base;
    }

    return reinterpret_cast<StringHudElemRbNode *>(lower)->value;
}

// Binary VA: 0x7f57d0 — _Rb_tree<string, pair<const string, bool (SwfHud::*)()>>::_M_insert_
StringCallbackRbNode *RbTreeInsertCallbackNode(RbTreeHeaderRaw *tree, RbTreeNodeBase *hintLeft,
                                               RbTreeNodeBase *parent, const CowStrRaw *key,
                                               uint32_t mfnLo, uint32_t mfnHi)
{
    bool insertLeft = true;
    if (hintLeft == nullptr && parent != &tree->header)
        insertLeft = (g4_std::string::compare_str(key, &reinterpret_cast<StringCallbackRbNode *>(parent)->key) < 0);

    auto *node = reinterpret_cast<StringCallbackRbNode *>(static_cast<uintptr_t>(opNew(sizeof(StringCallbackRbNode))));
    g4_std::string::construct_copy(&node->key, key);
    node->mfnLo = mfnLo;
    node->mfnHi = mfnHi;
    sub_1904970(insertLeft ? 1 : 0, node, parent, &tree->header);
    ++tree->count;
    return node;
}

// Binary VA: 0x7f9730 — _Rb_tree<string, pair<const string, bool (SwfHud::*)()>>::_M_insert_unique
StringCallbackRbNode *RbTreeInsertUniqueCallback(RbTreeHeaderRaw *tree, const CowStrRaw *key,
                                                 uint32_t mfnLo, uint32_t mfnHi)
{
    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *parent = &tree->header;
    bool comp = true;

    while (cur != nullptr)
    {
        parent = cur;
        comp = (g4_std::string::compare_str(key, &reinterpret_cast<StringCallbackRbNode *>(cur)->key) < 0);
        cur = comp ? cur->left : cur->right;
    }

    RbTreeNodeBase *checkNode = parent;
    if (comp)
    {
        if (parent == tree->header.left)
            return RbTreeInsertCallbackNode(tree, nullptr, parent, key, mfnLo, mfnHi);
        checkNode = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(sub_19048F0(parent)));
    }

    if (g4_std::string::compare_str(&reinterpret_cast<StringCallbackRbNode *>(checkNode)->key, key) < 0)
        return RbTreeInsertCallbackNode(tree, nullptr, parent, key, mfnLo, mfnHi);

    return reinterpret_cast<StringCallbackRbNode *>(checkNode);
}

StringCallbackRbNode *RbTreeFindCallback(RbTreeHeaderRaw *tree, const CowStrRaw *key)
{
    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *candidate = &tree->header;
    while (cur != nullptr)
    {
        if (g4_std::string::compare_str(&reinterpret_cast<StringCallbackRbNode *>(cur)->key, key) >= 0)
        {
            candidate = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }
    if (candidate == &tree->header ||
        g4_std::string::compare_str(key, &reinterpret_cast<StringCallbackRbNode *>(candidate)->key) < 0)
    {
        return nullptr;
    }
    return reinterpret_cast<StringCallbackRbNode *>(candidate);
}

// Binary VA: 0x7fbdd0 — _Rb_tree<pair<string,string>, ...>::_M_insert_
StringPairCharRbNode *RbTreeInsertCachedCharNode(RbTreeHeaderRaw *tree, RbTreeNodeBase *hintLeft,
                                                 RbTreeNodeBase *parent, const StringPairKeyRaw *key,
                                                 const SwfCharacterHandleRaw *val)
{
    bool insertLeft = true;
    if (hintLeft == nullptr && parent != &tree->header)
        insertLeft = (CompareStringPair(*key, reinterpret_cast<StringPairCharRbNode *>(parent)->key) < 0);

    auto *node = reinterpret_cast<StringPairCharRbNode *>(static_cast<uintptr_t>(opNew(sizeof(StringPairCharRbNode))));
    g4_std::string::construct_copy(&node->key.first, &key->first);
    g4_std::string::construct_copy(&node->key.second, &key->second);
    CopyCharacterHandle(&node->value, val);
    sub_1904970(insertLeft ? 1 : 0, node, parent, &tree->header);
    ++tree->count;
    return node;
}

// Binary VA: 0x7fbf20 — _Rb_tree<pair<string,string>, ...>::_M_insert_unique
StringPairCharRbNode *RbTreeInsertUniqueCachedChar(RbTreeHeaderRaw *tree, const StringPairKeyRaw *key,
                                                   const SwfCharacterHandleRaw *val)
{
    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *parent = &tree->header;
    bool comp = true;

    while (cur != nullptr)
    {
        parent = cur;
        comp = (CompareStringPair(*key, reinterpret_cast<StringPairCharRbNode *>(cur)->key) < 0);
        cur = comp ? cur->left : cur->right;
    }

    RbTreeNodeBase *checkNode = parent;
    if (comp)
    {
        if (parent == tree->header.left)
            return RbTreeInsertCachedCharNode(tree, nullptr, parent, key, val);
        checkNode = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(sub_19048F0(parent)));
    }

    if (CompareStringPair(reinterpret_cast<StringPairCharRbNode *>(checkNode)->key, *key) < 0)
        return RbTreeInsertCachedCharNode(tree, nullptr, parent, key, val);

    return reinterpret_cast<StringPairCharRbNode *>(checkNode);
}

// Binary VA: 0x7fc080 — map<pair<string,string>, CharacterHandle>::operator[]
SwfCharacterHandleRaw *RbTreeLookupOrInsertCachedChar(RbTreeHeaderRaw *tree, const StringPairKeyRaw *key)
{
    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *lower = &tree->header;
    while (cur != nullptr)
    {
        if (CompareStringPair(reinterpret_cast<StringPairCharRbNode *>(cur)->key, *key) >= 0)
        {
            lower = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }

    if (lower != &tree->header &&
        CompareStringPair(*key, reinterpret_cast<StringPairCharRbNode *>(lower)->key) >= 0)
    {
        return &reinterpret_cast<StringPairCharRbNode *>(lower)->value;
    }

    SwfCharacterHandleRaw emptyHandle{};
    gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle), nullptr);

    StringPairCharRbNode *inserted = nullptr;
    if (lower == &tree->header)
    {
        if (tree->count != 0 &&
            CompareStringPair(reinterpret_cast<StringPairCharRbNode *>(tree->header.right)->key, *key) < 0)
        {
            inserted = RbTreeInsertCachedCharNode(tree, nullptr, tree->header.right, key, &emptyHandle);
        }
        else
        {
            inserted = RbTreeInsertUniqueCachedChar(tree, key, &emptyHandle);
        }
    }
    else if (CompareStringPair(*key, reinterpret_cast<StringPairCharRbNode *>(lower)->key) < 0)
    {
        if (lower == tree->header.left)
        {
            inserted = RbTreeInsertCachedCharNode(tree, lower, lower, key, &emptyHandle);
        }
        else
        {
            auto *before = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(sub_1904940(lower)));
            if (CompareStringPair(reinterpret_cast<StringPairCharRbNode *>(before)->key, *key) < 0)
            {
                inserted = (before->right == nullptr)
                    ? RbTreeInsertCachedCharNode(tree, nullptr, before, key, &emptyHandle)
                    : RbTreeInsertCachedCharNode(tree, lower, lower, key, &emptyHandle);
            }
            else
            {
                inserted = RbTreeInsertUniqueCachedChar(tree, key, &emptyHandle);
            }
        }
    }
    else
    {
        inserted = RbTreeInsertUniqueCachedChar(tree, key, &emptyHandle);
    }

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));
    return &inserted->value;
}

// ----------------------------------------------------------------------------
// Matrix transform helper (0x81a520)
// ----------------------------------------------------------------------------

// Binary VA: 0x81a520
void TransformMatrix4x4(float *outMat, const float *inMat, int32_t mode)
{
    switch (mode)
    {
    case 1:
        std::memcpy(outMat, inMat, 16 * sizeof(float));
        break;
    case 2:
        std::memset(outMat, 0, 16 * sizeof(float));
        outMat[0] = 1.0f;
        outMat[5] = 1.0f;
        outMat[10] = 1.0f;
        outMat[15] = 1.0f;
        break;
    case 3:
        for (int row = 0; row < 4; ++row)
            for (int col = 0; col < 4; ++col)
                outMat[col * 4 + row] = inMat[row * 4 + col];
        break;
    case 4:
        if (static_cast<uint8_t>(sub_5F6220(const_cast<float *>(inMat), outMat)) == 0)
            std::memset(outMat, 0, 16 * sizeof(float));
        break;
    case 5:
        if (static_cast<uint8_t>(sub_5F6220(const_cast<float *>(inMat), outMat)) == 0)
        {
            std::memset(outMat, 0, 16 * sizeof(float));
        }
        else
        {
            for (int row = 0; row < 4; ++row)
                for (int col = row + 1; col < 4; ++col)
                {
                    float tmp = outMat[row * 4 + col];
                    outMat[row * 4 + col] = outMat[col * 4 + row];
                    outMat[col * 4 + row] = tmp;
                }
        }
        break;
    case 6:
        std::memset(outMat, 0, 16 * sizeof(float));
        break;
    default:
        break;
    }
}

// ----------------------------------------------------------------------------
// Internal SwfHud touch/projection helpers
// ----------------------------------------------------------------------------

void SetTouchedTargetImpl(Game::SwfHud *hud, int32_t controllerId,
                          const void *charHandle, bool isActive)
{
    auto *tree = reinterpret_cast<RbTreeHeaderRaw *>(&hud->m_touchedTargets);
    IntPtrRbNode *node = RbTreeFindInt(tree, controllerId);
    if (node == nullptr || node->value == nullptr)
        return;

    SwfCharacterHandleRaw copy{};
    CopyCharacterHandle(&copy, charHandle);
    gameswf::CharacterHandle::opAssign(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&node->value->m_target),
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&copy));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&copy));
    node->value->m_isActive = isActive;
}

bool InvokeRegisteredCallback(Game::SwfHud *hud, gameswf::CharacterHandle::Self *charHandle)
{
    const char *rawName = gameswf::CharacterHandle::getName(charHandle);
    const char *elemName = SwfStringCStr(rawName);
    if (elemName == nullptr || *elemName == '\0')
        return false;

    CowStrRaw key{};
    g4_std::string::construct_from_cstr(&key, elemName);
    auto *tree = reinterpret_cast<RbTreeHeaderRaw *>(&hud->m_callbacks);
    StringCallbackRbNode *node = RbTreeFindCallback(tree, &key);
    g4_std::string::Destroy(&key);

    if (node == nullptr || node->mfnLo == 0)
        return false;

    using MemberFn = int (*)(uint32_t);
    auto fnAddr = static_cast<uintptr_t>(node->mfnLo);
    auto *adjustedThis = reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(hud) + node->mfnHi);
    MemberFn fn = reinterpret_cast<MemberFn>(fnAddr);
    if (fnAddr < 0x10000u && (fnAddr & 1u) != 0)
        fn = *reinterpret_cast<MemberFn *>(*adjustedThis + fnAddr - 1u);

    return static_cast<uint8_t>(fn(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(adjustedThis)))) != 0;
}

void OnMouseMoveEvent(const gameswf::ASNativeEventState::Self *eventState);
void OnMouseUpEvent(const gameswf::ASNativeEventState::Self *eventState);
void OnMouseDownEvent(const gameswf::ASNativeEventState::Self *eventState);

void BindTouchListenersImpl(Game::SwfHud *hud, gameswf::CharacterHandle::Self *charHandle, bool isStage)
{
    if (isStage)
    {
        SwfStringRaw evName{};
        AssignSwfString(evName, "mouseUp");
        gameswf::CharacterHandle::addEventListener(
            charHandle, reinterpret_cast<const gameswf::String::Self *>(&evName),
            OnMouseUpEvent, hud, true, 10);
        FreeSwfString(evName);
    }
    else
    {
        SwfStringRaw upName{};
        AssignSwfString(upName, "mouseUp");
        gameswf::CharacterHandle::addEventListener(
            charHandle, reinterpret_cast<const gameswf::String::Self *>(&upName),
            OnMouseUpEvent, hud, false, 0);
        FreeSwfString(upName);

        SwfStringRaw downName{};
        AssignSwfString(downName, "mouseDown");
        gameswf::CharacterHandle::addEventListener(
            charHandle, reinterpret_cast<const gameswf::String::Self *>(&downName),
            OnMouseDownEvent, hud, false, 0);
        FreeSwfString(downName);
    }

    SwfStringRaw moveName{};
    AssignSwfString(moveName, "mouseMove");
    gameswf::CharacterHandle::addEventListener(
        charHandle, reinterpret_cast<const gameswf::String::Self *>(&moveName),
        OnMouseMoveEvent, hud, false, 0);
    FreeSwfString(moveName);
}

// Binary VA: 0x7fb630
void OnMouseMoveEvent(const gameswf::ASNativeEventState::Self *eventState)
{
    auto *hud = *reinterpret_cast<Game::SwfHud *const *>(reinterpret_cast<const uint8_t *>(eventState) + 44);
    if (hud == nullptr)
        return;

    const int32_t controllerId = GetEventControllerId(eventState);

    SwfCharacterHandleRaw touchedHandle{};
    gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&touchedHandle), nullptr);
    hud->SetTouchedTarget(controllerId, &touchedHandle);

    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&touchedHandle)))
    {
        SwfStringRaw targetKey{};
        AssignSwfString(targetKey, "currentTarget");
        SwfASValueRaw targetVal{};
        targetVal.type = 0;
        targetVal.flags = 0;
        const auto *eventObj = reinterpret_cast<const uint8_t *>(eventState) + 28;
        gameswf::ASValue::getMember(
            reinterpret_cast<gameswf::ASValue::Self *>(const_cast<uint8_t *>(eventObj)),
            reinterpret_cast<const gameswf::String::Self *>(&targetKey),
            reinterpret_cast<gameswf::ASValue::Self *>(&targetVal));

        SwfCharacterHandleRaw currentTarget{};
        gameswf::CharacterHandle::Construct(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&currentTarget),
            reinterpret_cast<const gameswf::ASValue::Self *>(&targetVal));
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&targetVal));
        FreeSwfString(targetKey);

        bool dispatchMove = true;
        if (gameswf::CharacterHandle::opNe(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&currentTarget),
                reinterpret_cast<const gameswf::CharacterHandle::Self *>(&touchedHandle)))
        {
            const char *targetName = SwfStringCStr(
                gameswf::CharacterHandle::getName(reinterpret_cast<gameswf::CharacterHandle::Self *>(&currentTarget)));
            if (std::strcmp(targetName, "stage") != 0)
                dispatchMove = false;
        }

        if (dispatchMove)
        {
            SwfCharacterHandleRaw lookupCopy{};
            CopyCharacterHandle(&lookupCopy, &touchedHandle);
            HudElement *elem = hud->FindHudElementByCharacter(&lookupCopy);
            gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&lookupCopy));

            if (elem != nullptr && G4_VCALL<uint8_t>(elem, 32) != 0)
                G4_VCALL<void>(elem, 48, controllerId);
        }

        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&currentTarget));
    }

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&touchedHandle));
}

// Binary VA: 0x7fbb10 (migrated from g4r_7fbb10)
void OnMouseUpEvent(const gameswf::ASNativeEventState::Self *eventState)
{
    auto *hud = *reinterpret_cast<Game::SwfHud *const *>(reinterpret_cast<const uint8_t *>(eventState) + 44);
    if (hud == nullptr)
        return;

    const int32_t controllerId = GetEventControllerId(eventState);

    SwfCharacterHandleRaw touchedHandle{};
    gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&touchedHandle), nullptr);
    hud->SetTouchedTarget(controllerId, &touchedHandle);

    SwfCharacterHandleRaw lookupCopy{};
    CopyCharacterHandle(&lookupCopy, &touchedHandle);
    HudElement *elem = hud->FindHudElementByCharacter(&lookupCopy);
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&lookupCopy));

    if (elem != nullptr)
        G4_VCALL<void>(elem, 52, controllerId);

    SwfCharacterHandleRaw emptyHandle{};
    gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle), nullptr);
    SetTouchedTargetImpl(hud, controllerId, &emptyHandle, false);
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&touchedHandle));
}

// Binary VA: 0x8096b0
void OnMouseDownEvent(const gameswf::ASNativeEventState::Self *eventState)
{
    auto *hud = *reinterpret_cast<Game::SwfHud *const *>(reinterpret_cast<const uint8_t *>(eventState) + 44);
    SwfManager::MenuInfo *topMenu = SwfManager::GetInstance()->GetTopMenuInfo();
    if (hud == nullptr || topMenu == nullptr || topMenu->m_menuId != static_cast<uint32_t>(kHudMenuId))
        return;

    const int32_t controllerId = GetEventControllerId(eventState);

    SwfCharacterHandleRaw stageHandle{};
    hud->FindOrCacheCharacter(&stageHandle, "stage", nullptr);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&stageHandle)))
        BindTouchListenersImpl(hud, reinterpret_cast<gameswf::CharacterHandle::Self *>(&stageHandle), true);

    SwfCharacterHandleRaw targetHandle{};
    gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&targetHandle), nullptr);

    SwfStringRaw targetKey{};
    AssignSwfString(targetKey, "currentTarget");
    SwfASValueRaw targetVal{};
    targetVal.type = 0;
    targetVal.flags = 0;
    const auto *eventObj = reinterpret_cast<const uint8_t *>(eventState) + 28;
    gameswf::ASValue::getMember(
        reinterpret_cast<gameswf::ASValue::Self *>(const_cast<uint8_t *>(eventObj)),
        reinterpret_cast<const gameswf::String::Self *>(&targetKey),
        reinterpret_cast<gameswf::ASValue::Self *>(&targetVal));

    SwfCharacterHandleRaw parsedTarget{};
    gameswf::CharacterHandle::Construct(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&parsedTarget),
        reinterpret_cast<const gameswf::ASValue::Self *>(&targetVal));
    gameswf::CharacterHandle::opAssign(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&targetHandle),
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&parsedTarget));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&parsedTarget));
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&targetVal));
    FreeSwfString(targetKey);

    SetTouchedTargetImpl(hud, controllerId, &targetHandle, true);

    SwfCharacterHandleRaw lookupCopy{};
    CopyCharacterHandle(&lookupCopy, &targetHandle);
    HudElement *elem = hud->FindHudElementByCharacter(&lookupCopy);
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&lookupCopy));

    bool handled = false;
    if (elem != nullptr)
    {
        if (G4_VCALL<uint8_t>(elem, 32) != 0)
            G4_VCALL<void>(elem, 20);
        handled = true;
    }
    else if (InvokeRegisteredCallback(hud, reinterpret_cast<gameswf::CharacterHandle::Self *>(&targetHandle)))
    {
        handled = true;
    }

    if (handled)
    {
        gameswf::ASNativeEventState::stopImmediatePropagation(
            const_cast<gameswf::ASNativeEventState::Self *>(eventState));
    }

    OnMouseMoveEvent(eventState);

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&targetHandle));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&stageHandle));
}

// Binary VA: 0x8020e0 (migrated from g4r_8020e0)
void ConstructSwfHud(Game::SwfHud *hud)
{
    auto *words = reinterpret_cast<uint32_t *>(hud);
    words[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B6A8));
    gameswf::FlashFX::Construct(reinterpret_cast<gameswf::FlashFX::Self *>(words + 1));

    words[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B448));
    words[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B4A4));
    words[86] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B4FC));

    InitEmptyRbTree(hud->m_hudElements);
    InitEmptyRbTree(hud->m_touchedTargets);
    InitEmptyRbTree(hud->m_cachedCharacters);
    InitEmptyRbTree(hud->m_callbacks);

    hud->m_word1D8 = 0;
    hud->m_word1DC = 0;
    hud->m_renderer = nullptr;
    hud->m_bounds[0] = kDefaultHudClampLeft;
    hud->m_bounds[1] = kDefaultHudClampRight;
    hud->m_bounds[2] = kDefaultHudClampTop;
    hud->m_bounds[3] = kDefaultHudClampBottom;
    hud->m_renderer = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_B97E20()));
}

// Binary VA: 0x80aad0 — projects a 3D world point to 2D integer screen pixels for `camera`.
int32_t *ProjectWorldPointToScreenPixels(Game::SwfHud *hud, int32_t outXY[2],
                                         const G4Vec3f *worldPos, void *camera, bool clampBehindCamera)
{
    if (camera == nullptr || hud->m_renderer == nullptr)
    {
        outXY[0] = kOffscreenInvalidCoord;
        outXY[1] = kOffscreenInvalidCoord;
        return outXY;
    }

    auto *viewport = **reinterpret_cast<int32_t ***>(reinterpret_cast<uint8_t *>(hud->m_renderer) + 300);
    const int32_t vpLeft = viewport[5];
    const int32_t vpTop = viewport[6];
    const int32_t vpRight = viewport[7];
    const int32_t vpBottom = viewport[8];

    float offsetMat[16] = {};
    offsetMat[0] = 1.0f;
    offsetMat[5] = 1.0f;
    offsetMat[10] = 1.0f;
    offsetMat[15] = 1.0f;

    float pt[3] = { worldPos->x, worldPos->y, worldPos->z };
    float extraOffsetX = 0.0f;

    if (clampBehindCamera)
    {
        float camPos[3] = {};
        const auto *camBytes = static_cast<const uint8_t *>(camera);
        if ((camBytes[245] & 8) != 0)
        {
            const auto *bbox = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camera, 64)));
            camPos[0] = (bbox[3] + bbox[0]) * 0.5f;
            camPos[1] = (bbox[4] + bbox[1]) * 0.5f;
            camPos[2] = (bbox[5] + bbox[2]) * 0.5f;
        }
        else
        {
            const auto *absMat = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camera, 72)));
            camPos[0] = absMat[12];
            camPos[1] = absMat[13];
            camPos[2] = absMat[14];
        }

        const float dx = worldPos->x - camPos[0];
        const float dy = worldPos->y - camPos[1];
        const float dz = worldPos->z - camPos[2];

        const auto *frustum = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camera, 356)));
        const float plane1Dot = dx * frustum[11] + dy * frustum[12] + dz * frustum[13];
        bool reflected = false;
        if (plane1Dot > 0.0f)
        {
            const auto *f2 = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camera, 356)));
            pt[0] = f2[12];
            pt[1] = -f2[11];
            pt[2] = 0.0f;
            reflected = true;
        }
        else
        {
            const auto *f2 = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camera, 356)));
            const float plane2Dot = dx * f2[15] + dy * f2[16] + dz * f2[17];
            if (plane2Dot > 0.0f)
            {
                const auto *f3 = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camera, 356)));
                pt[0] = -f3[16];
                pt[1] = f3[15];
                pt[2] = 0.0f;
                reflected = true;
            }
        }

        if (reflected)
        {
            sub_5ED3D0(pt);
            const float horizDist = std::sqrt(dx * dx + dy * dy);
            pt[0] = pt[0] * horizDist + camPos[0];
            pt[1] = pt[1] * horizDist + camPos[1];
            pt[2] = dz + camPos[2];
            const auto *camConfig = static_cast<const float *>(sub_5F2A60());
            extraOffsetX = -camConfig[83];
        }
    }

    const auto *projMatSrc = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camera, 292)));
    float projMat[16];
    TransformMatrix4x4(projMat, projMatSrc, 1);

    offsetMat[12] = extraOffsetX;
    offsetMat[13] = 0.0f;
    offsetMat[14] = 0.0f;

    const auto *viewMat = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camera, 288)));
    float offsetView[16];
    Matrix4x4Multiply(offsetView, offsetMat, viewMat);

    float viewProj[16];
    Matrix4x4Multiply(viewProj, offsetView, projMat);

    float clipW = pt[0] * viewProj[3] + pt[1] * viewProj[7] + viewProj[15] + pt[2] * viewProj[11];
    if (clipW < 0.0f)
    {
        if (!clampBehindCamera)
        {
            outXY[0] = kBehindCameraCoord;
            outXY[1] = kBehindCameraCoord;
            return outXY;
        }
        clipW = -clipW;
    }

    const float invW = (clipW != 0.0f) ? (1.0f / clipW) : 1.0f;
    const float clipX = pt[0] * viewProj[0] + pt[1] * viewProj[4] + viewProj[12] + pt[2] * viewProj[8];
    const float clipY = pt[0] * viewProj[1] + pt[1] * viewProj[5] + viewProj[13] + pt[2] * viewProj[9];

    const int32_t halfW = static_cast<int32_t>(static_cast<float>(vpRight - vpLeft) * 0.5f);
    const int32_t halfH = static_cast<int32_t>(static_cast<float>(vpBottom - vpTop) * 0.5f);

    outXY[0] = halfW + static_cast<int32_t>((static_cast<float>(halfW) * clipX) * invW + 0.5f);
    outXY[1] = halfH - static_cast<int32_t>((static_cast<float>(halfH) * clipY) * invW + 0.5f);
    return outXY;
}

} // namespace

// ============================================================================
// Compile-time ABI layout, dsize (TailProbe) & MI offset verification
// ============================================================================
static_assert(sizeof(SwfHostInterface) == 4 && alignof(SwfHostInterface) == 4, "SwfHostInterface ABI");
static_assert(offsetof(TailProbe<SwfHostInterface>, tail) == 4, "SwfHostInterface dsize == 4");

static_assert(sizeof(Game::MenuFlashBase) == 372 && alignof(Game::MenuFlashBase) == 4, "Game::MenuFlashBase ABI");
static_assert(offsetof(TailProbe<Game::MenuFlashBase>, tail) == 372, "Game::MenuFlashBase dsize == 372");

static_assert(sizeof(Game::SwfHud) == 500 && alignof(Game::SwfHud) == 4, "Game::SwfHud ABI");
static_assert(offsetof(TailProbe<Game::SwfHud>, tail) == 500, "Game::SwfHud dsize == 500");
static_assert(offsetof(Game::SwfHud, m_hudElements) == 376, "SwfHud::m_hudElements @ +376");
static_assert(offsetof(Game::SwfHud, m_touchedTargets) == 400, "SwfHud::m_touchedTargets @ +400");
static_assert(offsetof(Game::SwfHud, m_cachedCharacters) == 424, "SwfHud::m_cachedCharacters @ +424");
static_assert(offsetof(Game::SwfHud, m_callbacks) == 448, "SwfHud::m_callbacks @ +448");
static_assert(offsetof(Game::SwfHud, m_word1D8) == 472, "SwfHud::m_word1D8 @ +472");
static_assert(offsetof(Game::SwfHud, m_renderer) == 480, "SwfHud::m_renderer @ +480");
static_assert(offsetof(Game::SwfHud, m_bounds) == 484, "SwfHud::m_bounds @ +484");

// ============================================================================
// 1. SwfHostInterface
// ============================================================================

// Binary VA: 0x774460 (D1) / 0x779ad0 (D0)
SwfHostInterface::~SwfHostInterface() = default;

// Binary VA: 0x77b260
int SwfHostInterface::getPreferedFace()
{
    return sub_77B260();
}

// Binary VA: 0x7bd380
G4Sret12 SwfHostInterface::getListOfFaces()
{
    G4Sret12 ret{};
    sub_7BD380(ret.w);
    return ret;
}

// Binary VA: 0x79c460 (migrated from g4r_79c460)
G4GameSwfPtrSret SwfHostInterface::getTexture(const void *name, void *ctx)
{
    (void)ctx;
    const char *texName = static_cast<const char *>(name);
    G4GameSwfPtrSret ret;
    ret.v = 0u;

    auto *driver = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_B97E20()));
    int32_t savedFlag = 0;
    uint8_t hadFlag = 0;
    if (driver != nullptr && (driver[240] & 1) != 0)
    {
        G4_VCALL<void>(driver, 156, 1, 0);
        savedFlag = 1;
        hadFlag = 1;
    }

    CowStrRaw lookupName{};
    g4_std::string::construct_from_cstr(&lookupName, texName);
    const bool useLowRes = ShouldUseLowResAtlas(texName);
    if (useLowRes)
    {
        const uint32_t extPos = sub_1937F30(
            reinterpret_cast<int *>(&lookupName), ".tga", 0xFFFFFFFFu, 4u);
        if (extPos != 0xFFFFFFFFu)
        {
            sub_19394C0(
                reinterpret_cast<const void **>(&lookupName),
                extPos,
                reinterpret_cast<int *>(const_cast<char *>("_low")),
                4u);
        }
    }

    int texPtr = 0;
    {
        int fetchedTex = 0;
        auto *texMgr = reinterpret_cast<char *>(static_cast<uintptr_t>(sub_B97E40()));
        glitch::video::CTextureManager::getTexture(
            reinterpret_cast<glitch::video::CTextureManager::Self *>(&fetchedTex),
            texMgr, lookupName.m_data, nullptr);
        AssignIntrusiveTexture(texPtr, fetchedTex);
        sub_5ED480(&fetchedTex);
    }

    if (texPtr == 0 && useLowRes)
    {
        int fallbackTex = 0;
        auto *texMgr = reinterpret_cast<char *>(static_cast<uintptr_t>(sub_B97E40()));
        glitch::video::CTextureManager::getTexture(
            reinterpret_cast<glitch::video::CTextureManager::Self *>(&fallbackTex),
            texMgr, texName, nullptr);
        AssignIntrusiveTexture(texPtr, fallbackTex);
        sub_5ED480(&fallbackTex);
    }

    if (texPtr != 0)
    {
        glitch::video::ITexture::setMinFilter(texPtr, 1);
    }
    else
    {
        uintptr_t app = static_cast<uintptr_t>(dword_20DDDC0);
        uintptr_t renderSubsystem = *reinterpret_cast<uint32_t *>(app + 832);
        uintptr_t videoDriver = *reinterpret_cast<uint32_t *>(renderSubsystem + 8);
        int texMgr = *reinterpret_cast<int *>(videoDriver + 456);
        int placeholder = glitch::video::CTextureManager::getPlaceHolder(texMgr, 0, 1);
        AssignIntrusiveTexture(texPtr, placeholder);
    }

    ret.v = static_cast<uint32_t>(texPtr);
    if (texPtr != 0)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(texPtr) + 4), 1);

    sub_5ED480(&texPtr);
    g4_std::string::Destroy(&lookupName);

    if (driver != nullptr && hadFlag != (driver[240] & 1))
        G4_VCALL<void>(driver, 156, 1, savedFlag);

    return ret;
}

// Binary VA: 0x79c7d0 (migrated from g4r_79c7d0)
G4GameSwfPtrSret SwfHostInterface::v_getTexture(const void *name, void *ctx)
{
    (void)ctx;
    const char *texName = static_cast<const char *>(name);
    G4GameSwfPtrSret ret;
    ret.v = 0u;

    if (texName == nullptr || *texName == '\0')
        return ret;

    auto *driver = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_B97E20()));
    int32_t savedFlag = 0;
    uint8_t hadFlag = 0;
    if (driver != nullptr && (driver[240] & 1) != 0)
    {
        G4_VCALL<void>(driver, 156, 1, 0);
        savedFlag = 1;
        hadFlag = 1;
    }

    CowStrRaw lookupName{};
    g4_std::string::construct_from_cstr(&lookupName, texName);
    const bool useLowRes = ShouldUseLowResAtlas(texName);
    if (useLowRes)
    {
        const uint32_t extPos = sub_1937F30(
            reinterpret_cast<int *>(&lookupName), ".tga", 0xFFFFFFFFu, 4u);
        if (extPos != 0xFFFFFFFFu)
        {
            sub_1939670(
                reinterpret_cast<const void **>(&lookupName),
                extPos,
                const_cast<char *>("_low"));
        }
    }

    int texPtr = 0;
    {
        auto *texMgr = reinterpret_cast<char *>(static_cast<uintptr_t>(sub_B97E40()));
        glitch::video::CTextureManager::getTexture(
            reinterpret_cast<glitch::video::CTextureManager::Self *>(&texPtr),
            texMgr, lookupName.m_data, nullptr);
    }

    if (texPtr == 0 && useLowRes)
    {
        int fallbackTex = 0;
        auto *texMgr = reinterpret_cast<char *>(static_cast<uintptr_t>(sub_B97E40()));
        glitch::video::CTextureManager::getTexture(
            reinterpret_cast<glitch::video::CTextureManager::Self *>(&fallbackTex),
            texMgr, texName, nullptr);
        AssignIntrusiveTexture(texPtr, fallbackTex);
        sub_5ED480(&fallbackTex);
    }

    CowStrRaw rawName{};
    g4_std::string::construct_from_cstr(&rawName, texName);

    if (texPtr == 0 && g4_std::string::find(reinterpret_cast<uint32_t *>(&rawName), "_profile", 0u, 8u) != -1)
    {
        uint32_t bufAddr = 0;
        unsigned int bufSize = 0;
        auto *profileMgr = static_cast<uint8_t *>(GetProfileAssetManagerSingleton());
        sub_55D820(
            static_cast<int>(reinterpret_cast<uintptr_t>(profileMgr + 412)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&rawName)),
            &bufAddr,
            &bufSize);
        if (bufAddr != 0 && bufSize != 0)
        {
            int memTex = LoadTextureFromMemoryBuffer(
                reinterpret_cast<void *>(static_cast<uintptr_t>(bufAddr)), bufSize, rawName.m_data);
            AssignIntrusiveTexture(texPtr, memTex);
            sub_5ED480(&memTex);
        }
    }

    if (texPtr == 0 &&
        (g4_std::string::find(reinterpret_cast<uint32_t *>(&rawName), "event_flag_", 0u, 11u) != -1 ||
         sub_1937E60(reinterpret_cast<uint32_t *>(&rawName), "event_img_", 0u) != -1))
    {
        uint32_t bufAddr = 0;
        unsigned int bufSize = 0;
        auto *eventMgr = static_cast<uint8_t *>(GetEventAssetManagerSingleton());
        sub_559FB0(
            static_cast<int>(reinterpret_cast<uintptr_t>(eventMgr + 120)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&rawName)),
            &bufAddr,
            &bufSize);
        if (bufAddr != 0 && bufSize != 0)
        {
            int memTex = LoadTextureFromMemoryBuffer(
                reinterpret_cast<void *>(static_cast<uintptr_t>(bufAddr)), bufSize, rawName.m_data);
            AssignIntrusiveTexture(texPtr, memTex);
            sub_5ED480(&memTex);
        }
    }

    if (texPtr != 0)
    {
        glitch::video::ITexture::setMinFilter(texPtr, 1);
        ret.v = static_cast<uint32_t>(texPtr);
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(texPtr) + 4), 1);
    }

    g4_std::string::Destroy(&rawName);
    sub_5ED480(&texPtr);
    g4_std::string::Destroy(&lookupName);

    if (driver != nullptr && hadFlag != (driver[240] & 1))
        G4_VCALL<void>(driver, 156, 1, savedFlag);

    return ret;
}

// Binary VA: 0x7e5c70
intptr_t SwfHostInterface::v_getFile(const void *path, const void *mode)
{
    return static_cast<intptr_t>(sub_7E5C70(
        this,
        static_cast<const char *>(path),
        static_cast<const char *>(mode)));
}

// Binary VA: 0x7e48f0
void SwfHostInterface::logMessage(bool isErr, const void *msg)
{
    (void)isErr;
    (void)msg;
}

namespace Game {

// ============================================================================
// 2. Game::MenuFlashBase
// ============================================================================

// Binary VA: 0x7e6270 (D1) / 0x7e62b0 (D0)
MenuFlashBase::~MenuFlashBase() = default;

// Binary VA: 0x7c5b50
void MenuFlashBase::v_onClassInitialized(void *cls)
{
    sub_7C5B50(reinterpret_cast<gameswf::FlashFX::Self *>(this),
               reinterpret_cast<gameswf::ASClass::Self *>(cls));
}

// ============================================================================
// 3. Game::SwfHud
// ============================================================================

// Binary VA: 0x809a10 (migrated from g4r_809a10)
void SwfHud::Initialize()
{
    auto *renderFx = reinterpret_cast<gameswf::RenderFX::Self *>(reinterpret_cast<uint8_t *>(this) + 4);
    if (gameswf::RenderFX::getRoot(renderFx) == 0)
        return;

    // Allocate TouchedTargetInfo entries for enabled controller slots 0..3 and all slots 4..7.
    auto *touchedTree = reinterpret_cast<RbTreeHeaderRaw *>(&m_touchedTargets);
    for (int32_t slot = 0; slot < 8; ++slot)
    {
        const uint8_t slotEnabled = *(reinterpret_cast<uint8_t *>(this) + 140 + 36 * slot);
        if (slot > 3 || slotEnabled != 0)
        {
            auto *info = reinterpret_cast<TouchedTargetInfo *>(
                static_cast<uintptr_t>(sub_4EBBF0(sizeof(TouchedTargetInfo), 1)));
            gameswf::CharacterHandle::Construct(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&info->m_target), nullptr);
            info->m_isActive = false;
            RbTreeLookupOrInsertInt(touchedTree, slot) = info;
        }
    }

    // Disable mouse events on layout_guide_tl.
    {
        SwfASValueRaw falseVal{};
        SetASValueBool(falseVal, false);
        SwfStringRaw propName{};
        AssignSwfString(propName, "mouseEnabled");

        SwfCharacterHandleRaw emptyHandle{};
        SwfCharacterHandleRaw guideHandle{};
        gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle), nullptr);
        gameswf::RenderFX::find(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&guideHandle),
            reinterpret_cast<gameswf::Root::Self **>(renderFx),
            const_cast<char *>("layout_guide_tl"),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));
        gameswf::CharacterHandle::setMember(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&guideHandle),
            reinterpret_cast<const gameswf::String::Self *>(&propName),
            reinterpret_cast<const gameswf::ASValue::Self *>(&falseVal));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&guideHandle));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));
        FreeSwfString(propName);
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&falseVal));
    }

    // Register weapon selector dec/inc button callbacks (sub_7F8910) with capture-phase mouseDown.
    auto registerWeaponButton = [&](const char *callbackName, const char *swfPath) {
        CowStrRaw cbKey{};
        g4_std::string::construct_from_cstr(&cbKey, callbackName);

        SwfCharacterHandleRaw emptyHandle{};
        SwfCharacterHandleRaw btnHandle{};
        gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle), nullptr);
        gameswf::RenderFX::find(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&btnHandle),
            reinterpret_cast<gameswf::Root::Self **>(renderFx),
            const_cast<char *>(swfPath),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));

        if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&btnHandle)))
        {
            uint32_t *mfnSlot = g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex(
                reinterpret_cast<uint32_t *>(&m_callbacks),
                static_cast<int>(reinterpret_cast<uintptr_t>(&cbKey)));
            mfnSlot[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_7F8910));
            mfnSlot[1] = 0u;

            SwfCharacterHandleRaw listenerHandle{};
            CopyCharacterHandle(&listenerHandle, &btnHandle);
            if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&listenerHandle)))
            {
                SwfStringRaw evName{};
                AssignSwfString(evName, "mouseDown");
                gameswf::CharacterHandle::addEventListener(
                    reinterpret_cast<gameswf::CharacterHandle::Self *>(&listenerHandle),
                    reinterpret_cast<const gameswf::String::Self *>(&evName),
                    OnMouseDownEvent,
                    this,
                    true,
                    10);
                FreeSwfString(evName);
            }
            gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&listenerHandle));
        }

        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&btnHandle));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));
        g4_std::string::Destroy(&cbKey);
    };

    registerWeaponButton("btn_dec", "WeaponSel_mc.weapons_list.btn_dec");
    registerWeaponButton("btn_inc", "WeaponSel_mc.weapons_list.btn_inc");

    // Nudge WeaponSel_mc down by 1 pixel and cache movie-to-viewport scale factors.
    SwfCharacterHandleRaw emptyHandle{};
    SwfCharacterHandleRaw weaponSelHandle{};
    gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle), nullptr);
    gameswf::RenderFX::find(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&weaponSelHandle),
        reinterpret_cast<gameswf::Root::Self **>(renderFx),
        const_cast<char *>("WeaponSel_mc"),
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));

    SwfStringRaw getYKey{};
    AssignSwfString(getYKey, "y");
    SwfASValueRaw currentY{};
    gameswf::CharacterHandle::getMember(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&currentY),
        reinterpret_cast<const gameswf::String::Self *>(&weaponSelHandle),
        reinterpret_cast<gameswf::String::Self *>(&getYKey));
    const int32_t currentYInt = gameswf::ASValue::toInt(reinterpret_cast<gameswf::ASValue::Self *>(&currentY));

    SwfASValueRaw nudgedY{};
    SetASValueDouble(nudgedY, static_cast<double>(currentYInt + 1));
    SwfStringRaw setYKey{};
    AssignSwfString(setYKey, "y");
    gameswf::CharacterHandle::setMember(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&weaponSelHandle),
        reinterpret_cast<const gameswf::String::Self *>(&setYKey),
        reinterpret_cast<const gameswf::ASValue::Self *>(&nudgedY));
    FreeSwfString(setYKey);
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&nudgedY));
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&currentY));
    FreeSwfString(getYKey);

    uintptr_t driver = static_cast<uintptr_t>(sub_B97E20());
    const auto *viewport = **reinterpret_cast<int32_t ***>(driver + 300);
    const float scaleX = static_cast<float>(viewport[7] - viewport[5]) /
        static_cast<float>(gameswf::RenderFX::getMovieWidth(reinterpret_cast<gameswf::Root::Self **>(renderFx)));
    const float scaleY = static_cast<float>(viewport[8] - viewport[6]) /
        static_cast<float>(gameswf::RenderFX::getMovieHeight(reinterpret_cast<gameswf::Root::Self **>(renderFx)));
    std::memcpy(&m_word1D8, &scaleX, sizeof(scaleX));
    std::memcpy(&m_word1DC, &scaleY, sizeof(scaleY));

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&weaponSelHandle));
}

// Binary VA: 0x813200 (migrated from g4r_813200)
void SwfHud::Finalize()
{
    auto *tree = reinterpret_cast<RbTreeHeaderRaw *>(&m_touchedTargets);
    auto *sentinel = reinterpret_cast<uint8_t *>(&tree->header);
    for (uint8_t *node = reinterpret_cast<uint8_t *>(tree->header.left);
         node != sentinel;
         node = g4_sub_1904890(node))
    {
        auto *info = reinterpret_cast<IntPtrRbNode *>(node)->value;
        if (info != nullptr)
        {
            gameswf::CharacterHandle::Destroy(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&info->m_target));
            opDelete(info);
        }
        reinterpret_cast<IntPtrRbNode *>(node)->value = nullptr;
    }

    g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
        &m_touchedTargets,
        reinterpret_cast<uint32_t *>(tree->header.parent));
    tree->header.left = &tree->header;
    tree->header.parent = nullptr;
    tree->header.right = &tree->header;
    tree->count = 0;
}

// Binary VA: 0x7fb980
void SwfHud::ReleaseControllerId(int32_t controllerId)
{
    auto *tree = reinterpret_cast<RbTreeHeaderRaw *>(&m_touchedTargets);
    IntPtrRbNode *node = RbTreeFindInt(tree, controllerId);
    if (node == nullptr || node->value == nullptr || !node->value->m_isActive)
        return;

    SwfCharacterHandleRaw touchedHandle{};
    gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&touchedHandle), nullptr);
    SetTouchedTarget(controllerId, &touchedHandle);

    SwfCharacterHandleRaw lookupCopy{};
    CopyCharacterHandle(&lookupCopy, &touchedHandle);
    HudElement *elem = FindHudElementByCharacter(&lookupCopy);
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&lookupCopy));

    if (elem != nullptr)
        G4_VCALL<void>(elem, 52, controllerId);

    SwfCharacterHandleRaw emptyHandle{};
    gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle), nullptr);
    SetTouchedTargetImpl(this, controllerId, &emptyHandle, false);
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&touchedHandle));
}

// Binary VA: 0x803930
void SwfHud::SetVisible(const char *elementName, bool visible, const char *subElementName)
{
    SwfCharacterHandleRaw handle{};
    FindOrCacheCharacter(&handle, elementName, subElementName);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
        gameswf::CharacterHandle::setVisible(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle), visible);
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x8038b0
bool SwfHud::IsVisible(const char *elementName, const char *subElementName)
{
    bool visible = false;
    SwfCharacterHandleRaw handle{};
    FindOrCacheCharacter(&handle, elementName, subElementName);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
        visible = gameswf::CharacterHandle::isVisible(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)) != 0;
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
    return visible;
}

// Binary VA: 0x8036c0 (migrated from g4r_8036c0)
void SwfHud::CallMethod(const char *elementName, const char *methodName,
                        const int32_t &argc, const char *subElementName,
                        const int32_t *args)
{
    SwfCharacterHandleRaw handle{};
    FindOrCacheCharacter(&handle, elementName, subElementName);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
    {
        if (args != nullptr && argc > 0)
        {
            const uint32_t count = static_cast<uint32_t>(argc);
            auto *allocRaw = reinterpret_cast<uint32_t *>(
                static_cast<uintptr_t>(sub_4EBC30(12u * count + 4u, 1)));
            *allocRaw = count;
            auto *asArgs = reinterpret_cast<SwfASValueRaw *>(allocRaw + 1);
            for (uint32_t i = 0; i < count; ++i)
            {
                asArgs[i].type = 0;
                asArgs[i].flags = 0;
            }
            for (int32_t i = 0; i < argc; ++i)
            {
                SwfASValueRaw argVal{};
                SetASValueDouble(argVal, static_cast<double>(args[i]));
                gameswf::ASValue::opAssign(
                    reinterpret_cast<gameswf::ASValue::Self *>(&asArgs[i]),
                    reinterpret_cast<const gameswf::ASValue::Self *>(&argVal));
                gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&argVal));
            }

            SwfASValueRaw callResult{};
            gameswf::CharacterHandle::invokeMethod(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&callResult),
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
                reinterpret_cast<const gameswf::ASValue::Self *>(methodName),
                reinterpret_cast<gameswf::ASValue::Self *>(asArgs),
                static_cast<unsigned int>(argc));
            gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&callResult));

            for (uint32_t i = *allocRaw; i > 0; --i)
                gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&asArgs[i - 1]));
            opDeleteArray(allocRaw);
        }
        else
        {
            SwfASValueRaw callResult{};
            gameswf::CharacterHandle::invokeMethod(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&callResult),
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
                reinterpret_cast<const gameswf::ASValue::Self *>(methodName),
                nullptr,
                0u);
            gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&callResult));
        }
    }
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x803620
void SwfHud::Execute(const char *frameLabel, bool shouldPlay, const char *elementName, const char *subElementName)
{
    SwfCharacterHandleRaw handle{};
    FindOrCacheCharacter(&handle, elementName, subElementName);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
    {
        if (shouldPlay)
            gameswf::CharacterHandle::gotoAndPlay(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle), const_cast<char *>(frameLabel));
        else
            gameswf::CharacterHandle::gotoAndStop(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle), const_cast<char *>(frameLabel));
    }
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x7fc490
void SwfHud::InitElement(const char *elementName, const char *subElementName)
{
    auto *renderFx = reinterpret_cast<gameswf::Root::Self **>(reinterpret_cast<uint8_t *>(this) + 4);
    SwfCharacterHandleRaw emptyHandle{};
    SwfCharacterHandleRaw handle{};
    gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle), nullptr);
    gameswf::RenderFX::find(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
        renderFx,
        const_cast<char *>(elementName),
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));

    if (subElementName != nullptr && *subElementName != '\0')
    {
        SwfCharacterHandleRaw parentCopy{};
        SwfCharacterHandleRaw childHandle{};
        CopyCharacterHandle(&parentCopy, &handle);
        gameswf::RenderFX::find(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle),
            renderFx,
            const_cast<char *>(subElementName),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&parentCopy));
        gameswf::CharacterHandle::opAssign(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&parentCopy));
    }

    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
    {
        SwfCharacterHandleRaw cachedCopy{};
        CopyCharacterHandle(&cachedCopy, &handle);

        StringPairKeyRaw cacheKey{};
        g4_std::string::construct_from_cstr(&cacheKey.first, elementName);
        g4_std::string::construct_from_cstr(&cacheKey.second, subElementName);
        SwfCharacterHandleRaw *slot = RbTreeLookupOrInsertCachedChar(
            reinterpret_cast<RbTreeHeaderRaw *>(&m_cachedCharacters), &cacheKey);
        gameswf::CharacterHandle::opAssign(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(slot),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&cachedCopy));
        g4_std::string::Destroy(&cacheKey.second);
        g4_std::string::Destroy(&cacheKey.first);
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&cachedCopy));

        gameswf::CharacterHandle::setVisible(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle), false);
    }

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x802d90
void SwfHud::GlobalToLocal(const char *elementName, int32_t x, int32_t y,
                           int32_t &outX, int32_t &outY, bool useParent)
{
    SwfCharacterHandleRaw handle{};
    if (useParent)
    {
        SwfCharacterHandleRaw childHandle{};
        FindOrCacheCharacter(&childHandle, elementName, nullptr);
        gameswf::CharacterHandle::getParent(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle));
    }
    else
    {
        FindOrCacheCharacter(&handle, elementName, nullptr);
    }

    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
    {
        float invMat[6] = { 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f };
        float worldMat[6] = {};
        gameswf::CharacterHandle::getWorldMatrix(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(worldMat),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
        gameswf::Matrix::setInverse(
            reinterpret_cast<gameswf::Matrix::Self *>(invMat),
            reinterpret_cast<const gameswf::Matrix::Self *>(worldMat));

        const float fx = static_cast<float>(x);
        const float fy = static_cast<float>(y);
        outX = static_cast<int32_t>((fx * invMat[0] + invMat[2]) + fy * invMat[1]);
        outY = static_cast<int32_t>((invMat[3] * fx + invMat[5]) + invMat[4] * fy);
    }

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x802bd0
void SwfHud::LocalToGlobal(const char *elementName, int32_t x, int32_t y,
                           int32_t &outX, int32_t &outY, bool useSingleParent)
{
    SwfCharacterHandleRaw handle{};
    if (useSingleParent)
    {
        SwfCharacterHandleRaw childHandle{};
        FindOrCacheCharacter(&childHandle, elementName, nullptr);
        gameswf::CharacterHandle::getParent(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle));
    }
    else
    {
        SwfCharacterHandleRaw childHandle{};
        SwfCharacterHandleRaw parentHandle{};
        FindOrCacheCharacter(&childHandle, elementName, nullptr);
        gameswf::CharacterHandle::getParent(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&parentHandle),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle));
        gameswf::CharacterHandle::getParent(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&parentHandle));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&parentHandle));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle));
    }

    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
    {
        float worldMat[6] = {};
        gameswf::CharacterHandle::getWorldMatrix(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(worldMat),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));

        const float fx = static_cast<float>(x);
        const float fy = static_cast<float>(y);
        outX = static_cast<int32_t>((fx * worldMat[0] + worldMat[2]) + fy * worldMat[1]);
        outY = static_cast<int32_t>((worldMat[3] * fx + worldMat[5]) + worldMat[4] * fy);
    }

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x803520
void SwfHud::SetValue(const char *propertyName, float value, const char *elementName, const char *subElementName)
{
    if (propertyName == nullptr)
        return;

    SwfCharacterHandleRaw handle{};
    FindOrCacheCharacter(&handle, elementName, subElementName);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
    {
        SwfASValueRaw numVal{};
        SetASValueDouble(numVal, static_cast<double>(value));
        SwfStringRaw propStr{};
        AssignSwfString(propStr, propertyName);
        gameswf::CharacterHandle::setMember(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
            reinterpret_cast<const gameswf::String::Self *>(&propStr),
            reinterpret_cast<const gameswf::ASValue::Self *>(&numVal));
        FreeSwfString(propStr);
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&numVal));
    }
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x803420
void SwfHud::SetValue(const char *propertyName, const char *value, const char *elementName, const char *subElementName)
{
    if (propertyName == nullptr)
        return;

    SwfCharacterHandleRaw handle{};
    FindOrCacheCharacter(&handle, elementName, subElementName);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
    {
        SwfASValueRaw strVal{};
        strVal.type = 0;
        strVal.flags = 0;
        gameswf::ASValue::setString(reinterpret_cast<gameswf::ASValue::Self *>(&strVal), value);
        SwfStringRaw propStr{};
        AssignSwfString(propStr, propertyName);
        gameswf::CharacterHandle::setMember(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
            reinterpret_cast<const gameswf::String::Self *>(&propStr),
            reinterpret_cast<const gameswf::ASValue::Self *>(&strVal));
        FreeSwfString(propStr);
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&strVal));
    }
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x8030c0
void SwfHud::SetTransparency(const char *elementName, float alpha, const char *subElementName)
{
    SwfCharacterHandleRaw handle{};
    FindOrCacheCharacter(&handle, elementName, subElementName);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)) && alpha >= 0.0f)
    {
        uint32_t alphaBits = 0;
        std::memcpy(&alphaBits, &alpha, sizeof(alphaBits));
        gameswf::CharacterHandle::setAlpha(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle), alphaBits);
    }
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x802f20
void SwfHud::SetPosition(float x, float y, const char *elementName, const char *subElementName)
{
    SwfCharacterHandleRaw handle{};
    FindOrCacheCharacter(&handle, elementName, subElementName);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
    {
        SwfASValueRaw xVal{};
        SetASValueDouble(xVal, static_cast<double>(x));
        SwfStringRaw xKey{};
        AssignSwfString(xKey, "x");
        gameswf::CharacterHandle::setMember(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
            reinterpret_cast<const gameswf::String::Self *>(&xKey),
            reinterpret_cast<const gameswf::ASValue::Self *>(&xVal));
        FreeSwfString(xKey);
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&xVal));

        SwfASValueRaw yVal{};
        SetASValueDouble(yVal, static_cast<double>(y));
        SwfStringRaw yKey{};
        AssignSwfString(yKey, "y");
        gameswf::CharacterHandle::setMember(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
            reinterpret_cast<const gameswf::String::Self *>(&yKey),
            reinterpret_cast<const gameswf::ASValue::Self *>(&yVal));
        FreeSwfString(yKey);
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&yVal));
    }
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x802a30
void SwfHud::RegisterTouchEvent(const char *elementName, HudElement *elem, const char *subElementName)
{
    SwfCharacterHandleRaw handle{};
    FindOrCacheCharacter(&handle, elementName, subElementName);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
    {
        BindTouchListenersImpl(this, reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle), false);

        const char *mapKeyName = subElementName;
        if (mapKeyName == nullptr)
        {
            mapKeyName = SwfStringCStr(
                gameswf::CharacterHandle::getName(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)));
        }

        CowStrRaw lookupKey{};
        g4_std::string::construct_from_cstr(&lookupKey, mapKeyName);
        auto *tree = reinterpret_cast<RbTreeHeaderRaw *>(&m_hudElements);
        const bool exists = (RbTreeFindHudElem(tree, &lookupKey) != nullptr);
        g4_std::string::Destroy(&lookupKey);

        if (!exists)
        {
            CowStrRaw insertKey{};
            g4_std::string::construct_from_cstr(&insertKey, mapKeyName);
            RbTreeLookupOrInsertHudElem(tree, &insertKey) = elem;
            g4_std::string::Destroy(&insertKey);
        }
    }
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x80b250 (migrated from g4r_80b250)
bool SwfHud::SetWorldToScreenPosition(const G4Vec3f &worldPos, const char *elementName,
                                      bool clampToViewport, void *smoothHistoryRaw)
{
    auto *renderFx = reinterpret_cast<gameswf::RenderFX::Self *>(reinterpret_cast<uint8_t *>(this) + 4);

    SwfCharacterHandleRaw rootHandle{};
    gameswf::RenderFX::getRootHandle(
        reinterpret_cast<gameswf::RenderFX::Self *>(&rootHandle),
        static_cast<int>(reinterpret_cast<uintptr_t>(renderFx)));
    const int player = gameswf::CharacterHandle::getPlayer(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&rootHandle));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&rootHandle));

    auto *root = reinterpret_cast<int32_t *>(gameswf::RenderFX::getRoot(renderFx));
    auto *camMgr = GetCameraManagerSingleton();
    void *activeCamera = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_974E20(camMgr)));

    int32_t screenXY[2] = {};
    ProjectWorldPointToScreenPixels(this, screenXY, &worldPos, activeCamera, clampToViewport);

    const float scaleX =
        static_cast<float>(gameswf::RenderFX::getMovieWidth(
            reinterpret_cast<gameswf::Root::Self **>(static_cast<uintptr_t>(player)))) /
        static_cast<float>(gameswf::RenderFX::getBoundWidth(
            reinterpret_cast<gameswf::RenderFX::Self *>(static_cast<uintptr_t>(player))));
    const float scaleY =
        static_cast<float>(gameswf::RenderFX::getMovieHeight(
            reinterpret_cast<gameswf::Root::Self **>(static_cast<uintptr_t>(player)))) /
        static_cast<float>(gameswf::RenderFX::getBoundHeight(
            reinterpret_cast<gameswf::RenderFX::Self *>(static_cast<uintptr_t>(player))));

    float vpTopLeft[2] = { static_cast<float>(root[5]), static_cast<float>(root[6]) };
    float vpBottomRight[2] = {
        static_cast<float>(root[7]) + vpTopLeft[0],
        static_cast<float>(root[8]) + vpTopLeft[1]
    };

    const float vpW = vpBottomRight[0] - vpTopLeft[0];
    const float vpH = vpBottomRight[1] - vpTopLeft[1];
    const auto *camMgrFloats = reinterpret_cast<const float *>(GetCameraManagerSingleton());

    float swfPos[2];
    swfPos[0] = ((vpW * 0.5f) * camMgrFloats[83] + static_cast<float>(screenXY[0])) * scaleX;
    swfPos[1] = static_cast<float>(screenXY[1]) * scaleY - ((0.5f * scaleY) * vpH) * camMgrFloats[84];

    gameswf::Point::pixelsToTwips();
    gameswf::Root::screenToLogical(
        reinterpret_cast<gameswf::Root::Self *>(root),
        reinterpret_cast<gameswf::Point::Self *>(vpTopLeft));
    gameswf::Root::screenToLogical(
        reinterpret_cast<gameswf::Root::Self *>(root),
        reinterpret_cast<gameswf::Point::Self *>(vpBottomRight));

    if (clampToViewport)
    {
        int32_t arrowDir = kArrowDirectionNone;
        if (swfPos[1] < m_bounds[2])
        {
            swfPos[1] = m_bounds[2];
            arrowDir = kArrowDirectionTop;
        }
        else if (swfPos[1] > vpBottomRight[1] - m_bounds[3])
        {
            swfPos[1] = vpBottomRight[1] - m_bounds[3];
            arrowDir = kArrowDirectionBottom;
        }

        if (swfPos[0] < m_bounds[0])
        {
            swfPos[0] = m_bounds[0];
            arrowDir = kArrowDirectionLeft;
        }
        else if (swfPos[0] > vpBottomRight[0] - m_bounds[1])
        {
            swfPos[0] = vpBottomRight[0] - m_bounds[1];
            arrowDir = kArrowDirectionRight;
        }

        SetValue("arrowDirection", static_cast<float>(arrowDir), elementName, nullptr);
    }
    else
    {
        SetValue("arrowDirection", static_cast<float>(kArrowDirectionNone), elementName, nullptr);
    }

    float finalX = vpTopLeft[0] + swfPos[0];
    float finalY = vpTopLeft[1] + swfPos[1];

    if (smoothHistoryRaw != nullptr)
    {
        auto *hist = static_cast<SmoothPosHistory *>(smoothHistoryRaw);
        uint32_t count = 0;
        for (SmoothPosListNode *it = hist->next;
             it != reinterpret_cast<SmoothPosListNode *>(hist);
             it = it->next)
        {
            ++count;
        }

        const float countF = static_cast<float>(count);
        hist->avgX = finalX + (count != 0 ? hist->avgX * countF : 0.0f);
        hist->avgY = finalY + (count != 0 ? hist->avgY * countF : 0.0f);

        auto *newNode = reinterpret_cast<SmoothPosListNode *>(static_cast<uintptr_t>(opNew(sizeof(SmoothPosListNode))));
        newNode->x = finalX;
        newNode->y = finalY;
        sub_1901920(newNode, hist);

        if (hist->maxSamples <= count)
        {
            SmoothPosListNode *oldest = hist->next;
            hist->avgX = (hist->avgX - oldest->x) / countF;
            hist->avgY = (hist->avgY - oldest->y) / countF;
            sub_1901940(oldest);
            opDelete(oldest);
            finalX = hist->avgX;
            finalY = hist->avgY;
        }
        else
        {
            const float newCountF = static_cast<float>(count + 1);
            finalX = hist->avgX / newCountF;
            finalY = hist->avgY / newCountF;
            hist->avgX = finalX;
            hist->avgY = finalY;
        }
    }

    SetValue("x", finalX, elementName, nullptr);
    SetValue("y", finalY, elementName, nullptr);
    return true;
}

// Binary VA: 0x7f4890
void SwfHud::GetViewport(G4Rectf &outRect)
{
    auto *renderFx = reinterpret_cast<gameswf::RenderFX::Self *>(reinterpret_cast<uint8_t *>(this) + 4);
    auto *root = reinterpret_cast<int32_t *>(gameswf::RenderFX::getRoot(renderFx));

    float topLeft[2] = { static_cast<float>(root[5]), static_cast<float>(root[6]) };
    float bottomRight[2] = {
        static_cast<float>(root[7]) + topLeft[0],
        static_cast<float>(root[8]) + topLeft[1]
    };

    gameswf::Root::screenToLogical(
        reinterpret_cast<gameswf::Root::Self *>(root),
        reinterpret_cast<gameswf::Point::Self *>(topLeft));
    gameswf::Root::screenToLogical(
        reinterpret_cast<gameswf::Root::Self *>(root),
        reinterpret_cast<gameswf::Point::Self *>(bottomRight));

    outRect.m_left = topLeft[0];
    outRect.m_top = topLeft[1];
    outRect.m_right = bottomRight[0];
    outRect.m_bottom = bottomRight[1];
}

// Binary VA: 0x8132c0 (D1) / 0x8134e0 (D0)
// Derived-only D1 (MUST_SPLIT): tears down the 4 RB-tree maps; C++ base chaining runs
// ~MenuFlashBase() -> ~FlashFX() -> ~RenderFX() + ~EventListener() + ~IGraphicHUD() ONCE.
SwfHud::~SwfHud()
{
    Finalize();
    g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase(
        &m_callbacks,
        reinterpret_cast<uint32_t *>(reinterpret_cast<RbTreeHeaderRaw *>(&m_callbacks)->header.parent));
    g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase(
        &m_cachedCharacters,
        reinterpret_cast<uint32_t *>(reinterpret_cast<RbTreeHeaderRaw *>(&m_cachedCharacters)->header.parent));
    g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
        &m_touchedTargets,
        reinterpret_cast<uint32_t *>(reinterpret_cast<RbTreeHeaderRaw *>(&m_touchedTargets)->header.parent));
    g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase(
        &m_hudElements,
        reinterpret_cast<uint32_t *>(reinterpret_cast<RbTreeHeaderRaw *>(&m_hudElements)->header.parent));
}

// Binary VA: 0x803200 (phantom leading long double removed)
int32_t SwfHud::GetValue(const char *propertyName, const char *elementName,
                         const char *subElementName, bool readFromParent)
{
    if (propertyName == nullptr)
        return -1;

    SwfCharacterHandleRaw handle{};
    FindOrCacheCharacter(&handle, elementName, subElementName);
    if (!gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
    {
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
        return -1;
    }

    SwfStringRaw propStr{};
    AssignSwfString(propStr, propertyName);
    SwfASValueRaw memberVal{};

    if (readFromParent)
    {
        SwfCharacterHandleRaw parentHandle{};
        gameswf::CharacterHandle::getParent(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&parentHandle),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
        gameswf::CharacterHandle::getMember(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&memberVal),
            reinterpret_cast<const gameswf::String::Self *>(&parentHandle),
            reinterpret_cast<gameswf::String::Self *>(&propStr));
        const int32_t value = static_cast<int32_t>(static_cast<double>(
            gameswf::ASValue::toNumber(reinterpret_cast<gameswf::ASValue::Self *>(&memberVal))));
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&memberVal));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&parentHandle));
        FreeSwfString(propStr);
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
        return value;
    }

    gameswf::CharacterHandle::getMember(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&memberVal),
        reinterpret_cast<const gameswf::String::Self *>(&handle),
        reinterpret_cast<gameswf::String::Self *>(&propStr));
    const int32_t value = static_cast<int32_t>(static_cast<double>(
        gameswf::ASValue::toNumber(reinterpret_cast<gameswf::ASValue::Self *>(&memberVal))));
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&memberVal));
    FreeSwfString(propStr);
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
    return value;
}

// Binary VA: 0x803140
void SwfHud::GetBound(const char *elementName, bool useWorldBound, G4Rectf &outRect, const char *subElementName)
{
    SwfCharacterHandleRaw handle{};
    FindOrCacheCharacter(&handle, elementName, subElementName);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle)))
    {
        float swfRect[4] = {};
        if (useWorldBound)
            gameswf::CharacterHandle::getWorldBound(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
                reinterpret_cast<gameswf::Rect::Self *>(swfRect));
        else
            gameswf::CharacterHandle::getBound(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle),
                reinterpret_cast<gameswf::Rect::Self *>(swfRect));

        // gameswf::Rect stores (xMin, xMax, yMin, yMax); G4Rectf stores (left, top, right, bottom).
        outRect.m_left = swfRect[0];
        outRect.m_top = swfRect[2];
        outRect.m_right = swfRect[1];
        outRect.m_bottom = swfRect[3];
    }
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&handle));
}

// Binary VA: 0x802000
bool SwfHud::OnOpenMenuCallback()
{
    char *menuScreenName = *reinterpret_cast<char **>(static_cast<uintptr_t>(dword_20D92F0) + 152);
    sub_7A08C0(GetMenuFlowSingleton(), menuScreenName, 1, -1, -1, -1);
    return true;
}

// Binary VA: 0x8026f0
void SwfHud::FindOrCacheCharacter(void *outHandle, const char *elementName, const char *subElementName)
{
    auto *out = reinterpret_cast<gameswf::CharacterHandle::Self *>(outHandle);
    if (elementName == nullptr || *elementName == '\0')
    {
        gameswf::CharacterHandle::Construct(out, nullptr);
        return;
    }

    const char *effectiveSub = (subElementName != nullptr) ? subElementName : "";
    StringPairKeyRaw cacheKey{};
    g4_std::string::construct_from_cstr(&cacheKey.first, elementName);
    g4_std::string::construct_from_cstr(&cacheKey.second, effectiveSub);

    auto *tree = reinterpret_cast<RbTreeHeaderRaw *>(&m_cachedCharacters);
    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *lower = &tree->header;
    while (cur != nullptr)
    {
        if (CompareStringPair(reinterpret_cast<StringPairCharRbNode *>(cur)->key, cacheKey) >= 0)
        {
            lower = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }

    const bool found = (lower != &tree->header &&
                        CompareStringPair(cacheKey, reinterpret_cast<StringPairCharRbNode *>(lower)->key) >= 0);

    if (found)
    {
        CopyCharacterHandle(outHandle, &reinterpret_cast<StringPairCharRbNode *>(lower)->value);
    }
    else
    {
        auto *renderFx = reinterpret_cast<gameswf::Root::Self **>(reinterpret_cast<uint8_t *>(this) + 4);
        SwfCharacterHandleRaw emptyHandle{};
        SwfCharacterHandleRaw foundHandle{};
        gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle), nullptr);
        gameswf::RenderFX::find(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&foundHandle),
            renderFx,
            const_cast<char *>(elementName),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&emptyHandle));

        if (subElementName != nullptr && *subElementName != '\0')
        {
            SwfCharacterHandleRaw parentCopy{};
            SwfCharacterHandleRaw childHandle{};
            CopyCharacterHandle(&parentCopy, &foundHandle);
            gameswf::RenderFX::find(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle),
                renderFx,
                const_cast<char *>(subElementName),
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&parentCopy));
            gameswf::CharacterHandle::opAssign(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&foundHandle),
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle));
            gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&childHandle));
            gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&parentCopy));
        }

        if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&foundHandle)))
        {
            SwfCharacterHandleRaw cacheCopy{};
            CopyCharacterHandle(&cacheCopy, &foundHandle);
            SwfCharacterHandleRaw *slot = RbTreeLookupOrInsertCachedChar(tree, &cacheKey);
            gameswf::CharacterHandle::opAssign(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(slot),
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&cacheCopy));
            gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&cacheCopy));
            CopyCharacterHandle(outHandle, &foundHandle);
        }
        else
        {
            gameswf::CharacterHandle::Construct(out, nullptr);
        }

        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&foundHandle));
    }

    g4_std::string::Destroy(&cacheKey.second);
    g4_std::string::Destroy(&cacheKey.first);
}

// Binary VA: 0x8039b0
void SwfHud::UpdateElementTouchListeners(void *charHandleRaw, bool enable)
{
    auto *charHandle = reinterpret_cast<gameswf::CharacterHandle::Self *>(charHandleRaw);
    if (!gameswf::CharacterHandle::isValid(charHandle))
        return;

    if (enable)
    {
        BindTouchListenersImpl(this, charHandle, false);
        return;
    }

    SwfStringRaw downName{};
    AssignSwfString(downName, "mouseDown");
    gameswf::CharacterHandle::removeEventListener(
        charHandle, reinterpret_cast<const gameswf::String::Self *>(&downName), OnMouseDownEvent, false);
    FreeSwfString(downName);

    SwfStringRaw upName{};
    AssignSwfString(upName, "mouseUp");
    gameswf::CharacterHandle::removeEventListener(
        charHandle, reinterpret_cast<const gameswf::String::Self *>(&upName), OnMouseUpEvent, false);
    FreeSwfString(upName);

    SwfStringRaw moveName{};
    AssignSwfString(moveName, "mouseMove");
    gameswf::CharacterHandle::removeEventListener(
        charHandle, reinterpret_cast<const gameswf::String::Self *>(&moveName), OnMouseMoveEvent, false);
    FreeSwfString(moveName);
}

// Binary VA: 0x804120
void SwfHud::AddSingleEventListener(void *charHandleRaw, const char *eventName, void *cb)
{
    auto *charHandle = reinterpret_cast<gameswf::CharacterHandle::Self *>(charHandleRaw);
    if (!gameswf::CharacterHandle::isValid(charHandle))
        return;

    SwfStringRaw evStr{};
    AssignSwfString(evStr, eventName);
    gameswf::CharacterHandle::addEventListener(
        charHandle,
        reinterpret_cast<const gameswf::String::Self *>(&evStr),
        reinterpret_cast<void (*)(const gameswf::ASNativeEventState::Self *)>(cb),
        this,
        false,
        0);
    FreeSwfString(evStr);
}

// Binary VA: 0x8093e0
void SwfHud::BindMouseDownListener(void *charHandleRaw)
{
    auto *charHandle = reinterpret_cast<gameswf::CharacterHandle::Self *>(charHandleRaw);
    if (!gameswf::CharacterHandle::isValid(charHandle))
        return;

    SwfCharacterHandleRaw copy{};
    CopyCharacterHandle(&copy, charHandleRaw);
    if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(&copy)))
    {
        SwfStringRaw evStr{};
        AssignSwfString(evStr, "mouseDown");
        gameswf::CharacterHandle::addEventListener(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&copy),
            reinterpret_cast<const gameswf::String::Self *>(&evStr),
            OnMouseDownEvent,
            this,
            false,
            0);
        FreeSwfString(evStr);
    }
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&copy));
}

// Binary VA: 0x809500
// Note: Ground-truth x86 invokes a registered bool (SwfHud::*)() callback from m_callbacks;
// kept under FindHudElementByNameFallback per locked SwfHud.h.
HudElement *SwfHud::FindHudElementByNameFallback(void *charHandle)
{
    const bool handled = InvokeRegisteredCallback(
        this, reinterpret_cast<gameswf::CharacterHandle::Self *>(charHandle));
    return reinterpret_cast<HudElement *>(static_cast<uintptr_t>(handled ? 1u : 0u));
}

// Binary VA: 0x7fa0a0
HudElement *SwfHud::FindHudElementByCharacter(void *charHandleRaw)
{
    auto *charHandle = reinterpret_cast<gameswf::CharacterHandle::Self *>(charHandleRaw);
    if (!gameswf::CharacterHandle::isValid(charHandle))
        return nullptr;

    const char *elemName = SwfStringCStr(gameswf::CharacterHandle::getName(charHandle));
    CowStrRaw key{};
    g4_std::string::construct_from_cstr(&key, elemName);
    auto *tree = reinterpret_cast<RbTreeHeaderRaw *>(&m_hudElements);
    StringHudElemRbNode *node = RbTreeFindHudElem(tree, &key);
    g4_std::string::Destroy(&key);
    return (node != nullptr) ? node->value : nullptr;
}

// Binary VA: 0x7fb320
void SwfHud::BindTouchListeners(void *charHandle)
{
    BindTouchListenersImpl(this, reinterpret_cast<gameswf::CharacterHandle::Self *>(charHandle), false);
}

// Binary VA: 0x7fb550
// Note: Ground-truth x86 copies m_touchedTargets[controllerId] into `outCharHandle` (getter);
// kept under SetTouchedTarget per locked SwfHud.h.
void SwfHud::SetTouchedTarget(int32_t controllerId, void *outCharHandle)
{
    auto *tree = reinterpret_cast<RbTreeHeaderRaw *>(&m_touchedTargets);
    IntPtrRbNode *node = RbTreeFindInt(tree, controllerId);
    if (node == nullptr || node->value == nullptr)
        return;

    SwfCharacterHandleRaw copy{};
    CopyCharacterHandle(&copy, &node->value->m_target);
    gameswf::CharacterHandle::opAssign(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(outCharHandle),
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&copy));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&copy));
}

// Binary VA: 0x7fb890
void SwfHud::UpdateTouchedTargetState(int32_t controllerId, bool active)
{
    auto *tree = reinterpret_cast<RbTreeHeaderRaw *>(&m_touchedTargets);
    IntPtrRbNode *node = RbTreeFindInt(tree, controllerId);
    if (node != nullptr && node->value != nullptr)
        node->value->m_isActive = active;
}

// Binary VA: 0x80aad0
G4Vec3f *SwfHud::ProjectPointToHud(G4Vec3f *outPos, const G4Vec3f *worldPos, bool clamp)
{
    void *activeCamera = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_974E20(GetCameraManagerSingleton())));
    ProjectWorldPointToScreenPixels(this, reinterpret_cast<int32_t *>(outPos), worldPos, activeCamera, clamp);
    return outPos;
}

} // namespace Game

// ============================================================================
// Shared world-to-screen & 4x4 matrix helpers
// ============================================================================

// Binary VA: 0x808700 (migrated from g4r_808700)
// Returns `out` in r0 for 100% ARM32 AAPCS parity with G4C_808700.
G4Vec3f *ProjectWorldToScreen(G4Vec3f *out, const G4Vec3f *worldPos, bool applyCameraOffset)
{
    void *activeCamera = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_974E20(GetCameraManagerSingleton())));

    float offsetMat[16] = {};
    offsetMat[0] = 1.0f;
    offsetMat[5] = 1.0f;
    offsetMat[10] = 1.0f;
    offsetMat[15] = 1.0f;

    if (applyCameraOffset)
    {
        const auto *camMgrFloats = reinterpret_cast<const float *>(GetCameraManagerSingleton());
        offsetMat[12] = camMgrFloats[83];
        offsetMat[13] = camMgrFloats[84];
        offsetMat[14] = camMgrFloats[85];
    }

    const auto *viewMat = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(activeCamera, 288)));
    float offsetView[16];
    Matrix4x4Multiply(offsetView, offsetMat, viewMat);

    const auto *projMat = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(activeCamera, 292)));
    float viewProj[16];
    Matrix4x4Multiply(viewProj, offsetView, projMat);

    const float px = worldPos->x;
    const float py = worldPos->y;
    const float pz = worldPos->z;

    const float clipW = viewProj[3] * px + viewProj[7] * py + viewProj[15] + viewProj[11] * pz;
    if (clipW < 0.0f)
    {
        out->x = -1.0f;
        out->y = -1.0f;
        return out;
    }

    const float invW = (clipW != 0.0f) ? (1.0f / clipW) : 1.0f;
    out->x = (viewProj[0] * px + viewProj[4] * py + viewProj[12] + viewProj[8] * pz) * invW;
    out->y = (px * viewProj[1] + py * viewProj[5] + viewProj[13] + pz * viewProj[9]) * invW;
    return out;
}

// Binary VA: 0x819af0 (also 0x7f4ed0)
float *Matrix4x4Multiply(float *out, const float *lhs, const float *rhs)
{
    for (int col = 0; col < 4; ++col)
    {
        const float r0 = rhs[col * 4 + 0];
        const float r1 = rhs[col * 4 + 1];
        const float r2 = rhs[col * 4 + 2];
        const float r3 = rhs[col * 4 + 3];
        for (int row = 0; row < 4; ++row)
        {
            out[col * 4 + row] =
                lhs[0 + row] * r0 +
                lhs[4 + row] * r1 +
                lhs[8 + row] * r2 +
                lhs[12 + row] * r3;
        }
    }
    return out;
}

// ============================================================================
// Required libstdc++ STL instantiations for SwfHud containers
// ============================================================================

// Binary VA: 0x819e90
uint32_t *g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex(uint32_t *treeRaw, int keyRaw)
{
    auto *tree = reinterpret_cast<RbTreeHeaderRaw *>(treeRaw);
    const auto *key = reinterpret_cast<const CowStrRaw *>(static_cast<uintptr_t>(keyRaw));

    RbTreeNodeBase *cur = tree->header.parent;
    RbTreeNodeBase *lower = &tree->header;
    while (cur != nullptr)
    {
        if (g4_std::string::compare_str(&reinterpret_cast<StringCallbackRbNode *>(cur)->key, key) >= 0)
        {
            lower = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }

    if (lower != &tree->header &&
        g4_std::string::compare_str(key, &reinterpret_cast<StringCallbackRbNode *>(lower)->key) >= 0)
    {
        return &reinterpret_cast<StringCallbackRbNode *>(lower)->mfnLo;
    }

    StringCallbackRbNode *inserted = nullptr;
    if (lower == &tree->header)
    {
        if (tree->count != 0 &&
            g4_std::string::compare_str(&reinterpret_cast<StringCallbackRbNode *>(tree->header.right)->key, key) < 0)
        {
            inserted = RbTreeInsertCallbackNode(tree, nullptr, tree->header.right, key, 0u, 0u);
        }
        else
        {
            inserted = RbTreeInsertUniqueCallback(tree, key, 0u, 0u);
        }
    }
    else if (g4_std::string::compare_str(key, &reinterpret_cast<StringCallbackRbNode *>(lower)->key) < 0)
    {
        if (lower == tree->header.left)
        {
            inserted = RbTreeInsertCallbackNode(tree, lower, lower, key, 0u, 0u);
        }
        else
        {
            auto *before = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(sub_1904940(lower)));
            if (g4_std::string::compare_str(&reinterpret_cast<StringCallbackRbNode *>(before)->key, key) < 0)
            {
                inserted = (before->right == nullptr)
                    ? RbTreeInsertCallbackNode(tree, nullptr, before, key, 0u, 0u)
                    : RbTreeInsertCallbackNode(tree, lower, lower, key, 0u, 0u);
            }
            else
            {
                inserted = RbTreeInsertUniqueCallback(tree, key, 0u, 0u);
            }
        }
    }
    else
    {
        inserted = RbTreeInsertUniqueCallback(tree, key, 0u, 0u);
    }

    return &inserted->mfnLo;
}

// Binary VA: 0x81b2d0
void g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase(const void *tree, uint32_t *nodeRaw)
{
    auto *node = reinterpret_cast<StringHudElemRbNode *>(nodeRaw);
    while (node != nullptr)
    {
        M_erase(tree, reinterpret_cast<uint32_t *>(node->base.right));
        auto *left = reinterpret_cast<StringHudElemRbNode *>(node->base.left);
        g4_std::string::Destroy(&node->key);
        opDelete(node);
        node = left;
    }
}

// Binary VA: 0x81b510
void g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(const void *tree, uint32_t *nodeRaw)
{
    auto *node = reinterpret_cast<IntPtrRbNode *>(nodeRaw);
    while (node != nullptr)
    {
        M_erase(tree, reinterpret_cast<uint32_t *>(node->base.right));
        auto *left = reinterpret_cast<IntPtrRbNode *>(node->base.left);
        opDelete(node);
        node = left;
    }
}

// Binary VA: 0x81b6c0
void g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase(const void *tree, uint32_t *nodeRaw)
{
    auto *node = reinterpret_cast<StringPairCharRbNode *>(nodeRaw);
    while (node != nullptr)
    {
        M_erase(tree, reinterpret_cast<uint32_t *>(node->base.right));
        auto *left = reinterpret_cast<StringPairCharRbNode *>(node->base.left);
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&node->value));
        g4_std::string::Destroy(&node->key.second);
        g4_std::string::Destroy(&node->key.first);
        opDelete(node);
        node = left;
    }
}

// Binary VA: 0x81ba00
void g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase(const void *tree, uint32_t *nodeRaw)
{
    auto *node = reinterpret_cast<StringCallbackRbNode *>(nodeRaw);
    while (node != nullptr)
    {
        M_erase(tree, reinterpret_cast<uint32_t *>(node->base.right));
        auto *left = reinterpret_cast<StringCallbackRbNode *>(node->base.left);
        g4_std::string::Destroy(&node->key);
        opDelete(node);
        node = left;
    }
}

// Binary VA: 0x81bfa0
// std::vector<std::pair<std::string, gameswf::ASValue>, GameAllocator<...>>::_M_insert_aux
int g4_std::vector_pair_string_gameswf_ASVa_e7213d::M_insert_aux(int *vecRaw, int posRaw, int valRaw)
{
    struct StringASValuePair {
        CowStrRaw     first;
        SwfASValueRaw second;
    };

    auto *vec = reinterpret_cast<G4VectorRaw *>(vecRaw);
    auto *pos = reinterpret_cast<StringASValuePair *>(static_cast<uintptr_t>(posRaw));
    const auto *val = reinterpret_cast<const StringASValuePair *>(static_cast<uintptr_t>(valRaw));

    auto *start = static_cast<StringASValuePair *>(vec->m_start);
    auto *finish = static_cast<StringASValuePair *>(vec->m_finish);
    auto *endOfStorage = static_cast<StringASValuePair *>(vec->m_endOfStorage);

    auto constructPair = [](StringASValuePair *dst, const StringASValuePair *src) {
        if (dst == nullptr)
            return;
        g4_std::string::construct_copy(&dst->first, &src->first);
        dst->second.type = 0;
        dst->second.flags = 0;
        gameswf::ASValue::opAssign(
            reinterpret_cast<gameswf::ASValue::Self *>(&dst->second),
            reinterpret_cast<const gameswf::ASValue::Self *>(&src->second));
    };

    if (finish != endOfStorage)
    {
        constructPair(finish, finish - 1);
        vec->m_finish = finish + 1;

        StringASValuePair valCopy{};
        constructPair(&valCopy, val);

        auto *curEnd = static_cast<StringASValuePair *>(vec->m_finish);
        for (auto *dst = curEnd - 2; dst > pos; --dst)
        {
            g4_std::string::assign_str(&dst->first, &(dst - 1)->first);
            gameswf::ASValue::opAssign(
                reinterpret_cast<gameswf::ASValue::Self *>(&dst->second),
                reinterpret_cast<const gameswf::ASValue::Self *>(&(dst - 1)->second));
        }

        g4_std::string::assign_str(&pos->first, &valCopy.first);
        gameswf::ASValue::opAssign(
            reinterpret_cast<gameswf::ASValue::Self *>(&pos->second),
            reinterpret_cast<const gameswf::ASValue::Self *>(&valCopy.second));
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&valCopy.second));
        g4_std::string::Destroy(&valCopy.first);
        return 0;
    }

    const size_t oldSize = static_cast<size_t>(finish - start);
    const size_t insertIndex = static_cast<size_t>(pos - start);
    size_t newCapacity = (oldSize != 0) ? (2u * oldSize) : 1u;
    if (newCapacity < oldSize || newCapacity > 0x0FFFFFFFu)
        newCapacity = 0x0FFFFFFFu;

    auto *newStart = (newCapacity != 0)
        ? reinterpret_cast<StringASValuePair *>(
              static_cast<uintptr_t>(sub_4EB830(newCapacity * sizeof(StringASValuePair))))
        : nullptr;

    if (newStart != nullptr)
        constructPair(&newStart[insertIndex], val);

    StringASValuePair *newFinish = newStart;
    for (auto *src = start; src != pos; ++src, ++newFinish)
        constructPair(newFinish, src);
    ++newFinish;
    for (auto *src = pos; src != finish; ++src, ++newFinish)
        constructPair(newFinish, src);

    for (auto *it = start; it != finish; ++it)
    {
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&it->second));
        g4_std::string::Destroy(&it->first);
    }

    if (start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(start)));

    vec->m_start = newStart;
    vec->m_finish = newFinish;
    vec->m_endOfStorage = newStart + newCapacity;
    return static_cast<int>(reinterpret_cast<uintptr_t>(vec->m_endOfStorage));
}

// ============================================================================
// Stage 1 temporary ABI bridges for unmigrated external & Recovered/*.c callers
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
uint32_t *sub_774460(uint32_t *self)
{
    reinterpret_cast<SwfHostInterface *>(self)->SwfHostInterface::~SwfHostInterface();
    return self;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
float *sub_7F4ED0(float *result, float *lhs, float *rhs)
{
    return Matrix4x4Multiply(result, lhs, rhs);
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int *sub_7F53C0(int *outNode, int tree, int hintLeft, int parent, int *kvPair)
{
    auto *node = RbTreeInsertIntNode(
        reinterpret_cast<RbTreeHeaderRaw *>(static_cast<uintptr_t>(tree)),
        reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(hintLeft)),
        reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(parent)),
        kvPair[0],
        reinterpret_cast<TouchedTargetInfo *>(static_cast<uintptr_t>(kvPair[1])));
    *outNode = static_cast<int>(reinterpret_cast<uintptr_t>(node));
    return outNode;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_7F92C0(int outPair, uint32_t *tree, int *kvPair)
{
    const IntInsertResult res = RbTreeInsertUniqueInt(
        reinterpret_cast<RbTreeHeaderRaw *>(tree),
        kvPair[0],
        reinterpret_cast<TouchedTargetInfo *>(static_cast<uintptr_t>(kvPair[1])));
    auto *outBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(outPair));
    *reinterpret_cast<uint32_t *>(outBytes) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(res.node));
    outBytes[4] = res.inserted ? 1u : 0u;
    return outPair;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_7F9B40(uint32_t *tree, int keyRaw)
{
    HudElement *&slot = RbTreeLookupOrInsertHudElem(
        reinterpret_cast<RbTreeHeaderRaw *>(tree),
        reinterpret_cast<const CowStrRaw *>(static_cast<uintptr_t>(keyRaw)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(&slot));
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
void sub_7FB550(uint32_t *self, int controllerId, int outCharHandle)
{
    reinterpret_cast<Game::SwfHud *>(self)->SetTouchedTarget(
        controllerId, reinterpret_cast<void *>(static_cast<uintptr_t>(outCharHandle)));
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
void sub_7FB890(uint32_t *self, int controllerId, int charHandle, char isActive)
{
    SetTouchedTargetImpl(
        reinterpret_cast<Game::SwfHud *>(self),
        controllerId,
        reinterpret_cast<const void *>(static_cast<uintptr_t>(charHandle)),
        isActive != 0);
}

// Stage 1 temporary ABI bridge for SwfManager::LoadMenu (SwfHud::SwfHud is =default in SwfHud.h).
int sub_8020E0(uint32_t *self)
{
    ConstructSwfHud(reinterpret_cast<Game::SwfHud *>(self));
    return static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<Game::SwfHud *>(self)->m_renderer));
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
gameswf::CharacterHandle::Self *sub_8026F0(gameswf::CharacterHandle::Self *outHandle,
                                           int self, char *elementName, char *subElementName)
{
    reinterpret_cast<Game::SwfHud *>(static_cast<uintptr_t>(self))->FindOrCacheCharacter(
        outHandle, elementName, subElementName);
    return outHandle;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
float *sub_808700(float *out, float *worldPos, char applyCameraOffset)
{
    return reinterpret_cast<float *>(ProjectWorldToScreen(
        reinterpret_cast<G4Vec3f *>(out),
        reinterpret_cast<const G4Vec3f *>(worldPos),
        applyCameraOffset != 0));
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
void sub_8096B0(int eventState)
{
    OnMouseDownEvent(reinterpret_cast<const gameswf::ASNativeEventState::Self *>(static_cast<uintptr_t>(eventState)));
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
uint32_t *sub_80AAD0(uint32_t *outXY, int self, float *worldPos, int *camera, char clamp)
{
    return reinterpret_cast<uint32_t *>(ProjectWorldPointToScreenPixels(
        reinterpret_cast<Game::SwfHud *>(static_cast<uintptr_t>(self)),
        reinterpret_cast<int32_t *>(outXY),
        reinterpret_cast<const G4Vec3f *>(worldPos),
        camera,
        clamp != 0));
}

// Stage 1 temporary ABI bridge for SwfMinimapHud.cpp & unmigrated Recovered/*.c callers.
int sub_819790(int dst, int src)
{
    CopyCharacterHandle(
        reinterpret_cast<void *>(static_cast<uintptr_t>(dst)),
        reinterpret_cast<const void *>(static_cast<uintptr_t>(src)));
    return static_cast<int>(*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(src) + 32));
}

// Stage 1 temporary ABI bridge for lib/gameswf & unmigrated Recovered/*.c callers.
float *sub_819AF0(float *out, float *lhs, float *rhs)
{
    return Matrix4x4Multiply(out, lhs, rhs);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205A2E8, _ZTVN4Game13MenuFlashBaseE, 8); // [ZTV_PRIMARY] 0x205a2e8
G4_BIND_VTABLE(off_205A340, _ZTVN4Game13MenuFlashBaseE, 96); // [ZTV_MI_1] 0x205a340
G4_BIND_VTABLE(off_205A388, _ZTV16SwfHostInterface, 8); // [ZTV_PRIMARY] 0x205a388
G4_BIND_VTABLE(off_205B448, _ZTVN4Game6SwfHudE, 8); // [ZTV_PRIMARY] 0x205b448
G4_BIND_VTABLE(off_205B4A4, _ZTVN4Game6SwfHudE, 100); // [ZTV_MI_1] 0x205b4a4
G4_BIND_VTABLE(off_205B4FC, _ZTVN4Game6SwfHudE, 188); // [ZTV_MI_2] 0x205b4fc
// Bound 6 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
