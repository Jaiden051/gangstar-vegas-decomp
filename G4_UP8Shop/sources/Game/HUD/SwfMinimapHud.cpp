#include "Game/HUD/SwfMinimapHud.h"

#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace {

constexpr int32_t kInitialOverPoolIcons = 3;
constexpr int32_t kInitialMaskedPoolIcons = 8;

struct MinimapIconEntry {
    G4SwfCharHandleRaw handle;    // +0x00..+0x23 (36 B)
    uint8_t            isFree;    // +0x24
    uint8_t            pad[3];    // +0x25..+0x27
    uint32_t           objHandle; // +0x28 (Gangstar::Handle<LevelObject>)
    float              invScaleX; // +0x2c
    float              invScaleY; // +0x30
};
static_assert(sizeof(MinimapIconEntry) == 52, "MinimapIconEntry size mismatch");

// ABI-exact 32-byte gameswf::String wrapper (byte 0 == 0xFF heap marker, byte 19 bit 0 == owned).
struct ScopedSwfString {
    alignas(4) uint8_t raw[32];

    explicit ScopedSwfString(const char *cstr)
    {
        std::memset(raw, 0, sizeof(raw));
        sub_776320(reinterpret_cast<gameswf::String::Self *>(raw),
                   reinterpret_cast<gameswf::Self *>(const_cast<char *>(cstr)));
    }

    ~ScopedSwfString()
    {
        if (static_cast<uint8_t>(raw[0]) == 0xFFu && (raw[19] & 1u) != 0)
        {
            gameswf::Self *allocator = nullptr;
            void *buffer = nullptr;
            std::memcpy(&buffer, raw + 8, sizeof(buffer));
            std::memcpy(&allocator, raw + 12, sizeof(allocator));
            gameswf::free_internal(allocator, buffer, 0);
        }
    }

    const gameswf::String::Self *asSelf() const
    {
        return reinterpret_cast<const gameswf::String::Self *>(raw);
    }

    gameswf::String::Self *asSelf()
    {
        return reinterpret_cast<gameswf::String::Self *>(raw);
    }
};

// ABI-exact 12-byte gameswf::ASValue wrapper (avoid 8-byte alignment padding on ARM32).
struct ScopedASValue {
    uint16_t type;
    uint16_t pad;
    uint32_t payload[2];

    ScopedASValue() : type(0), pad(0), payload{ 0u, 0u } {}

    explicit ScopedASValue(double num) : type(2), pad(0), payload{ 0u, 0u }
    {
        std::memcpy(payload, &num, sizeof(num));
    }

    explicit ScopedASValue(bool flag) : type(1), pad(0), payload{ 0u, 0u }
    {
        *reinterpret_cast<uint8_t *>(payload) = flag ? 1u : 0u;
    }

    ~ScopedASValue()
    {
        gameswf::ASValue::dropRefs(asSelf());
    }

    gameswf::ASValue::Self *asSelf()
    {
        return reinterpret_cast<gameswf::ASValue::Self *>(this);
    }

    const gameswf::ASValue::Self *asSelf() const
    {
        return reinterpret_cast<const gameswf::ASValue::Self *>(this);
    }
};
static_assert(sizeof(ScopedASValue) == 12, "ScopedASValue size mismatch");

inline gameswf::CharacterHandle::Self *AsCharHandle(G4SwfCharHandleRaw &raw)
{
    return reinterpret_cast<gameswf::CharacterHandle::Self *>(&raw);
}

inline uint32_t ObjectToHandleNode(uint32_t objPtr)
{
    return (objPtr != 0) ? (objPtr + 12u) : 0u;
}

inline void SetCharNumberMember(gameswf::CharacterHandle::Self *handle, const char *propName, double value)
{
    ScopedASValue asVal(value);
    ScopedSwfString key(propName);
    gameswf::CharacterHandle::setMember(handle, key.asSelf(), asVal.asSelf());
}

inline void SetCharBoolMember(gameswf::CharacterHandle::Self *handle, const char *propName, bool value)
{
    ScopedASValue asVal(value);
    ScopedSwfString key(propName);
    gameswf::CharacterHandle::setMember(handle, key.asSelf(), asVal.asSelf());
}

inline float ReadGrandparentScale(gameswf::CharacterHandle::Self *handle, const char *propName)
{
    ScopedSwfString key(propName);
    G4SwfCharHandleRaw parent{};
    G4SwfCharHandleRaw grandParent{};
    gameswf::CharacterHandle::getParent(AsCharHandle(parent), handle);
    gameswf::CharacterHandle::getParent(AsCharHandle(grandParent), AsCharHandle(parent));

    ScopedASValue outVal;
    gameswf::CharacterHandle::getMember(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&outVal),
        reinterpret_cast<const gameswf::String::Self *>(AsCharHandle(grandParent)),
        key.asSelf());
    const float scale = static_cast<float>(gameswf::ASValue::toNumber(outVal.asSelf()));

    gameswf::CharacterHandle::Destroy(AsCharHandle(grandParent));
    gameswf::CharacterHandle::Destroy(AsCharHandle(parent));
    return scale;
}

inline void CopyIconEntryConstruct(MinimapIconEntry *dst, const MinimapIconEntry *src)
{
    if (dst == nullptr)
        return;
    sub_819790(dst->handle.m_words, src->handle.m_words);
    dst->isFree = src->isFree;
    dst->objHandle = 0u;
    sub_5F76C0(&dst->objHandle, ObjectToHandleNode(src->objHandle));
    dst->invScaleX = src->invScaleX;
    dst->invScaleY = src->invScaleY;
}

inline void CopyIconEntryAssign(MinimapIconEntry *dst, const MinimapIconEntry *src)
{
    G4SwfCharHandleRaw tmp{};
    sub_819790(tmp.m_words, src->handle.m_words);
    gameswf::CharacterHandle::opAssign(AsCharHandle(dst->handle), AsCharHandle(tmp));
    gameswf::CharacterHandle::Destroy(AsCharHandle(tmp));
    dst->isFree = src->isFree;
    sub_5F76C0(&dst->objHandle, ObjectToHandleNode(src->objHandle));
    dst->invScaleX = src->invScaleX;
    dst->invScaleY = src->invScaleY;
}

void destroySwfMinimapEntries(G4VectorRaw &vec)
{
    auto *cur = static_cast<MinimapIconEntry *>(vec.m_start);
    auto *const end = static_cast<MinimapIconEntry *>(vec.m_finish);
    while (cur != end)
    {
        sub_5F76C0(&cur->objHandle, 0);
        gameswf::CharacterHandle::Destroy(AsCharHandle(cur->handle));
        ++cur;
    }
}

void freeSwfMinimapVector(G4VectorRaw &vec)
{
    destroySwfMinimapEntries(vec);
    if (vec.m_start != nullptr)
        opDelete(vec.m_start);
}

void assignIconPool(G4SwfMinimapPool &dstPool, const G4SwfMinimapPool &srcPool)
{
    if (&dstPool != &srcPool)
    {
        auto *srcBegin = static_cast<const MinimapIconEntry *>(srcPool.m_entries.m_start);
        auto *srcEnd = static_cast<const MinimapIconEntry *>(srcPool.m_entries.m_finish);
        const size_t srcCount = static_cast<size_t>(srcEnd - srcBegin);

        auto *dstBegin = static_cast<MinimapIconEntry *>(dstPool.m_entries.m_start);
        auto *dstEnd = static_cast<MinimapIconEntry *>(dstPool.m_entries.m_finish);
        auto *dstCapEnd = static_cast<MinimapIconEntry *>(dstPool.m_entries.m_endOfStorage);
        const size_t dstCount = static_cast<size_t>(dstEnd - dstBegin);
        const size_t dstCap = static_cast<size_t>(dstCapEnd - dstBegin);

        if (srcCount > dstCap)
        {
            MinimapIconEntry *newBuf = nullptr;
            if (srcCount != 0)
            {
                newBuf = reinterpret_cast<MinimapIconEntry *>(
                    static_cast<uintptr_t>(sub_4EB830(static_cast<unsigned int>(srcCount * sizeof(MinimapIconEntry)))));
                for (size_t i = 0; i < srcCount; ++i)
                    CopyIconEntryConstruct(&newBuf[i], &srcBegin[i]);
            }
            destroySwfMinimapEntries(dstPool.m_entries);
            if (dstBegin != nullptr)
                sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(dstBegin))); // G4_PTR32
            dstPool.m_entries.m_start = newBuf;
            dstPool.m_entries.m_finish = newBuf + srcCount;
            dstPool.m_entries.m_endOfStorage = newBuf + srcCount;
        }
        else if (srcCount > dstCount)
        {
            for (size_t i = 0; i < dstCount; ++i)
                CopyIconEntryAssign(&dstBegin[i], &srcBegin[i]);
            for (size_t i = dstCount; i < srcCount; ++i)
                CopyIconEntryConstruct(&dstBegin[i], &srcBegin[i]);
            dstPool.m_entries.m_finish = dstBegin + srcCount;
        }
        else
        {
            for (size_t i = 0; i < srcCount; ++i)
                CopyIconEntryAssign(&dstBegin[i], &srcBegin[i]);
            for (size_t i = srcCount; i < dstCount; ++i)
            {
                sub_5F76C0(&dstBegin[i].objHandle, 0);
                gameswf::CharacterHandle::Destroy(AsCharHandle(dstBegin[i].handle));
            }
            dstPool.m_entries.m_finish = dstBegin + srcCount;
        }
    }

    G4SwfCharHandleRaw containerCopy{};
    sub_819790(containerCopy.m_words, srcPool.m_container.m_words);
    gameswf::CharacterHandle::opAssign(AsCharHandle(dstPool.m_container), AsCharHandle(containerCopy));
    gameswf::CharacterHandle::Destroy(AsCharHandle(containerCopy));
    dstPool.m_reserved = srcPool.m_reserved;
}

void createPoolIconIntoHandle(G4SwfMinimapPool &pool, gameswf::CharacterHandle::Self *outHandle, const char *symbolName)
{
    ScopedSwfString className(symbolName);
    ScopedSwfString emptyPackage("");
    G4SwfCharHandleRaw created{};
    gameswf::RenderFX::createObject(
        reinterpret_cast<gameswf::RenderFX::Self *>(&created),
        reinterpret_cast<const gameswf::String::Self *>(static_cast<uintptr_t>(pool.m_reserved)),
        emptyPackage.asSelf(),
        className.asSelf());
    gameswf::CharacterHandle::opAssign(outHandle, AsCharHandle(created));
    gameswf::CharacterHandle::Destroy(AsCharHandle(created));

    gameswf::CharacterHandle::setVisible(outHandle, false);

    G4SwfCharHandleRaw childArg{};
    sub_819790(childArg.m_words, outHandle);
    gameswf::CharacterHandle::addChild(AsCharHandle(pool.m_container), AsCharHandle(childArg));
    gameswf::CharacterHandle::Destroy(AsCharHandle(childArg));

    G4SwfCharHandleRaw entryHandleCopy{};
    sub_819790(entryHandleCopy.m_words, outHandle);

    MinimapIconEntry entry{};
    sub_819790(entry.handle.m_words, entryHandleCopy.m_words);
    entry.isFree = 1;
    entry.objHandle = 0;
    sub_5F76C0(&entry.objHandle, 0);
    entry.invScaleX = 1.0f;
    entry.invScaleY = 1.0f;

    auto *finish = static_cast<MinimapIconEntry *>(pool.m_entries.m_finish);
    if (finish == static_cast<MinimapIconEntry *>(pool.m_entries.m_endOfStorage))
    {
        g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(
            reinterpret_cast<int *>(&pool.m_entries),
            static_cast<int>(reinterpret_cast<uintptr_t>(finish)), // G4_PTR32
            static_cast<int>(reinterpret_cast<uintptr_t>(&entry))); // G4_PTR32
    }
    else
    {
        CopyIconEntryConstruct(finish, &entry);
        pool.m_entries.m_finish = finish + 1;
    }

    sub_5F76C0(&entry.objHandle, 0);
    gameswf::CharacterHandle::Destroy(AsCharHandle(entry.handle));
    gameswf::CharacterHandle::Destroy(AsCharHandle(entryHandleCopy));
}

int32_t acquirePoolSlotIntoHandle(G4SwfMinimapPool &pool, gameswf::CharacterHandle::Self *outHandle, const char *symbolName)
{
    auto *begin = static_cast<MinimapIconEntry *>(pool.m_entries.m_start);
    auto *end = static_cast<MinimapIconEntry *>(pool.m_entries.m_finish);
    int32_t idx = 0;
    for (MinimapIconEntry *cur = begin; cur != end; ++cur, ++idx)
    {
        if (cur->isFree != 0)
        {
            cur->isFree = 0;
            G4SwfCharHandleRaw copy{};
            sub_819790(copy.m_words, cur->handle.m_words);
            gameswf::CharacterHandle::opAssign(outHandle, AsCharHandle(copy));
            gameswf::CharacterHandle::Destroy(AsCharHandle(copy));
            return idx;
        }
    }

    createPoolIconIntoHandle(pool, outHandle, symbolName);
    auto *last = static_cast<MinimapIconEntry *>(pool.m_entries.m_finish) - 1;
    last->isFree = 0;
    return idx;
}

void initPoolFromContainer(G4SwfMinimapPool &pool, IGraphicHUD *hud, const char *containerName, int32_t initialCount)
{
    auto *renderFxRoot = (hud != nullptr)
        ? reinterpret_cast<gameswf::Root::Self **>(reinterpret_cast<uint8_t *>(hud) + 4)
        : nullptr;

    G4SwfCharHandleRaw nullHandle{};
    gameswf::CharacterHandle::Construct(AsCharHandle(nullHandle), static_cast<gameswf::Character::Self *>(nullptr));

    G4SwfCharHandleRaw foundContainer{};
    gameswf::RenderFX::find(
        AsCharHandle(foundContainer),
        renderFxRoot,
        const_cast<char *>(containerName),
        AsCharHandle(nullHandle));

    G4SwfMinimapPool tempPool{};
    tempPool.m_entries = { nullptr, nullptr, nullptr };
    sub_819790(tempPool.m_container.m_words, foundContainer.m_words);
    tempPool.m_reserved = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(renderFxRoot)); // G4_PTR32

    assignIconPool(pool, tempPool);

    gameswf::CharacterHandle::Destroy(AsCharHandle(tempPool.m_container));
    destroySwfMinimapEntries(tempPool.m_entries);
    if (tempPool.m_entries.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(tempPool.m_entries.m_start))); // G4_PTR32

    gameswf::CharacterHandle::Destroy(AsCharHandle(foundContainer));
    gameswf::CharacterHandle::Destroy(AsCharHandle(nullHandle));

    for (int32_t i = 0; i < initialCount; ++i)
    {
        G4SwfCharHandleRaw tmp{};
        gameswf::CharacterHandle::Construct(AsCharHandle(tmp), static_cast<gameswf::Character::Self *>(nullptr));
        createPoolIconIntoHandle(pool, AsCharHandle(tmp), "MinimapIcon");
        gameswf::CharacterHandle::Destroy(AsCharHandle(tmp));
    }
}

double resolveMissionIconId(const uint32_t *obj)
{
    const uint8_t *missionStr = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(obj[102]));
    if (*reinterpret_cast<const uint32_t *>(missionStr - 12) == 0)
        return -1.0;

    const uint32_t subObj = obj[101];
    if (subObj == 0 || G4_VCALL<int>(subObj, 28) != 18)
        return -1.0;

    const int32_t missionIdx = G4_VCALL<int>(obj, 196);
    if (missionIdx < 0 || static_cast<uint32_t>(missionIdx) >= static_cast<uint32_t>(dword_20D9980))
        return -1.0;

    const int32_t categoryIdx = *reinterpret_cast<const int32_t *>(dword_20D9970 + 164u * static_cast<uint32_t>(missionIdx) + 8u);
    if (categoryIdx < 0 || static_cast<uint32_t>(categoryIdx) >= static_cast<uint32_t>(dword_20D9A20))
        return -1.0;

    if (*reinterpret_cast<const uint32_t *>(dword_20D9A10 + 32u * static_cast<uint32_t>(categoryIdx) + 12u) != 0)
        return -1.0;

    const int32_t missionIdx2 = G4_VCALL<int>(obj, 196);
    return static_cast<double>(
        *reinterpret_cast<const int32_t *>(dword_20D9970 + 164u * static_cast<uint32_t>(missionIdx2) + 24u));
}

} // namespace

void SwfMinimapHud::VerifyLayout()
{
    static_assert(sizeof(G4SwfCharHandleRaw) == 0x24, "G4SwfCharHandleRaw size mismatch");
    static_assert(alignof(G4SwfCharHandleRaw) == 4, "G4SwfCharHandleRaw align mismatch");
    static_assert(sizeof(G4SwfMinimapPool) == 0x34, "G4SwfMinimapPool size mismatch");
    static_assert(alignof(G4SwfMinimapPool) == 4, "G4SwfMinimapPool align mismatch");
    static_assert(sizeof(SwfMinimapHud) == 0x94, "SwfMinimapHud size mismatch");
    static_assert(alignof(SwfMinimapHud) == 4, "SwfMinimapHud align mismatch");
    static_assert(offsetof(SwfMinimapHud, m_iconPool0) == 0x04, "SwfMinimapHud::m_iconPool0 offset mismatch");
    static_assert(offsetof(SwfMinimapHud, m_iconPool1) == 0x38, "SwfMinimapHud::m_iconPool1 offset mismatch");
    static_assert(offsetof(SwfMinimapHud, m_graphicHud) == 0x6c, "SwfMinimapHud::m_graphicHud offset mismatch");
    static_assert(offsetof(SwfMinimapHud, m_rootHandle) == 0x70, "SwfMinimapHud::m_rootHandle offset mismatch");
}

// Binary VA: 0x812060
SwfMinimapHud::SwfMinimapHud(IGraphicHUD *hud)
    : m_iconPool0{ { nullptr, nullptr, nullptr }, {}, 0u }
    , m_iconPool1{ { nullptr, nullptr, nullptr }, {}, 0u }
    , m_graphicHud(hud)
    , m_rootHandle{}
{
    gameswf::CharacterHandle::Construct(AsCharHandle(m_iconPool0.m_container), static_cast<gameswf::Character::Self *>(nullptr));
    gameswf::CharacterHandle::Construct(AsCharHandle(m_iconPool1.m_container), static_cast<gameswf::Character::Self *>(nullptr));
    gameswf::CharacterHandle::Construct(AsCharHandle(m_rootHandle), static_cast<gameswf::Character::Self *>(nullptr));

    initPoolFromContainer(m_iconPool0, m_graphicHud, "icons_container_over", kInitialOverPoolIcons);
    initPoolFromContainer(m_iconPool1, m_graphicHud, "icons_container_masked", kInitialMaskedPoolIcons);

    auto *renderFxRoot = (m_graphicHud != nullptr)
        ? reinterpret_cast<gameswf::Root::Self **>(reinterpret_cast<uint8_t *>(m_graphicHud) + 4)
        : nullptr;
    G4SwfCharHandleRaw nullHandle{};
    gameswf::CharacterHandle::Construct(AsCharHandle(nullHandle), static_cast<gameswf::Character::Self *>(nullptr));
    G4SwfCharHandleRaw circleHandle{};
    gameswf::RenderFX::find(
        AsCharHandle(circleHandle),
        renderFxRoot,
        const_cast<char *>("wanted_level_circle"),
        AsCharHandle(nullHandle));
    gameswf::CharacterHandle::opAssign(AsCharHandle(m_rootHandle), AsCharHandle(circleHandle));
    gameswf::CharacterHandle::Destroy(AsCharHandle(circleHandle));
    gameswf::CharacterHandle::Destroy(AsCharHandle(nullHandle));
}

// Binary VA: 0x80e610 (D1) / 0x80e760 (D0)
SwfMinimapHud::~SwfMinimapHud()
{
    destroySwfMinimapEntries(m_iconPool0.m_entries);
    m_iconPool0.m_entries.m_finish = m_iconPool0.m_entries.m_start;

    destroySwfMinimapEntries(m_iconPool1.m_entries);
    m_iconPool1.m_entries.m_finish = m_iconPool1.m_entries.m_start;

    gameswf::CharacterHandle::Destroy(AsCharHandle(m_rootHandle));
    gameswf::CharacterHandle::Destroy(AsCharHandle(m_iconPool1.m_container));
    freeSwfMinimapVector(m_iconPool1.m_entries);

    gameswf::CharacterHandle::Destroy(AsCharHandle(m_iconPool0.m_container));
    freeSwfMinimapVector(m_iconPool0.m_entries);
}

// Binary VA: 0x801020
void SwfMinimapHud::SetSearchRadius(bool visible, float x, float y, float radius)
{
    gameswf::CharacterHandle::Self *circle = AsCharHandle(m_rootHandle);
    if (gameswf::CharacterHandle::opEq(circle, static_cast<gameswf::Character::Self *>(nullptr)))
        return;

    gameswf::CharacterHandle::setVisible(circle, visible);
    if (visible)
    {
        SetCharNumberMember(circle, "radius", static_cast<double>(radius));
        SetCharNumberMember(circle, "x", static_cast<double>(x));
        SetCharNumberMember(circle, "y", static_cast<double>(y));
    }
}

// Binary VA: 0x80d190
void SwfMinimapHud::ReleaseIconSlot(void *slotData)
{
    auto *entry = static_cast<MinimapIconEntry *>(slotData);
    gameswf::CharacterHandle::setVisible(AsCharHandle(entry->handle), false);
    entry->isFree = 1;
    sub_5F76C0(&entry->objHandle, 0);
}

// Binary VA: 0x80d590
void SwfMinimapHud::ReclaimStaleIcons()
{
    G4SwfMinimapPool *pools[2] = { &m_iconPool0, &m_iconPool1 };
    for (G4SwfMinimapPool *pool : pools)
    {
        auto *cur = static_cast<MinimapIconEntry *>(pool->m_entries.m_start);
        auto *end = static_cast<MinimapIconEntry *>(pool->m_entries.m_finish);
        for (; cur != end; ++cur)
        {
            if (cur->isFree == 0 && cur->objHandle == 0)
                ReleaseIconSlot(cur);
        }
    }
}

// Binary VA: 0x80d620
void SwfMinimapHud::ClearAllIcons()
{
    G4SwfMinimapPool *pools[2] = { &m_iconPool0, &m_iconPool1 };
    for (G4SwfMinimapPool *pool : pools)
    {
        auto *cur = static_cast<MinimapIconEntry *>(pool->m_entries.m_start);
        auto *end = static_cast<MinimapIconEntry *>(pool->m_entries.m_finish);
        for (; cur != end; ++cur)
        {
            if (cur->objHandle != 0)
                sub_C167D0(cur->objHandle, -1);
            ReleaseIconSlot(cur);
        }
    }
}

// Binary VA: 0x80d790
void SwfMinimapHud::ReleaseIconForObject(void *levelObj)
{
    if (levelObj == nullptr)
        return;

    const auto objInt = static_cast<int>(reinterpret_cast<uintptr_t>(levelObj)); // G4_PTR32
    const bool isOverIcon = ((sub_C163D0(objInt) & 0x10) != 0);
    G4SwfMinimapPool &pool = isOverIcon ? m_iconPool0 : m_iconPool1;

    const int32_t iconIdx = *reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(levelObj) + 148u);
    auto *begin = static_cast<MinimapIconEntry *>(pool.m_entries.m_start);
    auto *end = static_cast<MinimapIconEntry *>(pool.m_entries.m_finish);
    const size_t count = static_cast<size_t>(end - begin);

    if (iconIdx >= 0 && static_cast<size_t>(iconIdx) < count)
    {
        ReleaseIconSlot(&begin[iconIdx]);
        sub_C167D0(objInt, -1);
    }
}

// Binary VA: 0x80f300
int32_t SwfMinimapHud::CreatePoolIcon(G4SwfMinimapPool &pool, const char *iconName)
{
    G4SwfCharHandleRaw handle{};
    gameswf::CharacterHandle::Construct(AsCharHandle(handle), static_cast<gameswf::Character::Self *>(nullptr));
    createPoolIconIntoHandle(pool, AsCharHandle(handle), (iconName != nullptr) ? iconName : "MinimapIcon");
    gameswf::CharacterHandle::Destroy(AsCharHandle(handle));

    auto *begin = static_cast<const MinimapIconEntry *>(pool.m_entries.m_start);
    auto *end = static_cast<const MinimapIconEntry *>(pool.m_entries.m_finish);
    return static_cast<int32_t>(end - begin) - 1;
}

// Binary VA: 0x80f5a0
int32_t SwfMinimapHud::AcquireIconSlot(G4SwfMinimapPool &pool, const char *iconName)
{
    G4SwfCharHandleRaw handle{};
    gameswf::CharacterHandle::Construct(AsCharHandle(handle), static_cast<gameswf::Character::Self *>(nullptr));
    const int32_t idx = acquirePoolSlotIntoHandle(pool, AsCharHandle(handle), (iconName != nullptr) ? iconName : "MinimapIcon");
    gameswf::CharacterHandle::Destroy(AsCharHandle(handle));
    return idx;
}

// Binary VA: 0x80f630
int32_t SwfMinimapHud::CreatePoolIconAt(G4SwfMinimapPool &pool, int32_t /*index*/)
{
    return CreatePoolIcon(pool, "MinimapIcon");
}

// Binary VA: 0x80f8d0
void SwfMinimapHud::UpdateIcon(const float *posAndRot, void *levelObj, bool usePool1, int32_t iconFrame)
{
    auto *objWords = static_cast<uint32_t *>(levelObj);
    const int32_t existingIdx = static_cast<int32_t>(objWords[37]);

    if (existingIdx >= 0)
    {
        G4SwfCharHandleRaw iconHandle{};
        if (usePool1)
        {
            // Unmasked "over" icon (m_iconPool0): project from masked container space to world/over space.
            float mat[6]{};
            gameswf::CharacterHandle::getWorldMatrix(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(mat),
                AsCharHandle(m_iconPool1.m_container));

            auto *entries = static_cast<MinimapIconEntry *>(m_iconPool0.m_entries.m_start);
            MinimapIconEntry &entry = entries[existingIdx];
            const float wx = mat[0] * posAndRot[0] + mat[1] * posAndRot[1] + mat[2];
            const float wy = posAndRot[0] * mat[3] + posAndRot[1] * mat[4] + mat[5];

            sub_819790(iconHandle.m_words, entry.handle.m_words);
            SetCharNumberMember(AsCharHandle(iconHandle), "x", static_cast<double>(wx * entry.invScaleX));
            SetCharNumberMember(AsCharHandle(iconHandle), "y", static_cast<double>(wy * entry.invScaleY));
            gameswf::CharacterHandle::Destroy(AsCharHandle(iconHandle));
        }
        else
        {
            // Masked icon (m_iconPool1): counter-rotate against minimap rotation so icon stays upright.
            auto *entries = static_cast<MinimapIconEntry *>(m_iconPool1.m_entries.m_start);
            sub_819790(iconHandle.m_words, entries[existingIdx].handle.m_words);
            SetCharNumberMember(AsCharHandle(iconHandle), "x", static_cast<double>(posAndRot[0]));
            SetCharNumberMember(AsCharHandle(iconHandle), "y", static_cast<double>(posAndRot[1]));
            gameswf::CharacterHandle::setRotation(AsCharHandle(iconHandle), static_cast<float>(-iconFrame));
            gameswf::CharacterHandle::Destroy(AsCharHandle(iconHandle));
        }
        return;
    }

    G4SwfCharHandleRaw iconHandle{};
    gameswf::CharacterHandle::Construct(AsCharHandle(iconHandle), static_cast<gameswf::Character::Self *>(nullptr));

    G4SwfMinimapPool &pool = usePool1 ? m_iconPool0 : m_iconPool1;
    const int32_t slotIdx = acquirePoolSlotIntoHandle(pool, AsCharHandle(iconHandle), "MinimapIcon");

    const int objInt = static_cast<int>(reinterpret_cast<uintptr_t>(levelObj)); // G4_PTR32
    sub_C167D0(objInt, slotIdx);
    gameswf::CharacterHandle::setVisible(AsCharHandle(iconHandle), true);

    ScopedASValue args[2]{
        ScopedASValue(static_cast<double>(G4_VCALL<int>(objWords, 172))),
        ScopedASValue(resolveMissionIconId(objWords))
    };
    ScopedASValue invokeRet;
    gameswf::CharacterHandle::invokeMethod(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&invokeRet),
        AsCharHandle(iconHandle),
        reinterpret_cast<const gameswf::ASValue::Self *>("showIcon"),
        args[0].asSelf(),
        2u);

    auto *entries = static_cast<MinimapIconEntry *>(pool.m_entries.m_start);
    MinimapIconEntry &entry = entries[slotIdx];

    if (usePool1)
    {
        float mat[6]{};
        gameswf::CharacterHandle::getWorldMatrix(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(mat),
            AsCharHandle(m_iconPool1.m_container));

        const float wx = mat[0] * posAndRot[0] + mat[1] * posAndRot[1] + mat[2];
        const float wy = posAndRot[0] * mat[3] + posAndRot[1] * mat[4] + mat[5];
        SetCharNumberMember(AsCharHandle(iconHandle), "x", static_cast<double>(wx));
        SetCharNumberMember(AsCharHandle(iconHandle), "y", static_cast<double>(wy));
        SetCharBoolMember(AsCharHandle(iconHandle), "blink", true);

        sub_5F76C0(&entry.objHandle, ObjectToHandleNode(static_cast<uint32_t>(objInt)));
        entry.invScaleX = 1.0f / ReadGrandparentScale(AsCharHandle(iconHandle), "scaleX");
        entry.invScaleY = 1.0f / ReadGrandparentScale(AsCharHandle(iconHandle), "scaleY");
    }
    else
    {
        SetCharNumberMember(AsCharHandle(iconHandle), "x", static_cast<double>(posAndRot[0]));
        SetCharNumberMember(AsCharHandle(iconHandle), "y", static_cast<double>(posAndRot[1]));
        sub_5F76C0(&entry.objHandle, ObjectToHandleNode(static_cast<uint32_t>(objInt)));
    }

    gameswf::CharacterHandle::Destroy(AsCharHandle(iconHandle));
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int *sub_80E930(int *dstPool, int *srcPool)
{
    assignIconPool(
        *reinterpret_cast<G4SwfMinimapPool *>(dstPool),
        *reinterpret_cast<const G4SwfMinimapPool *>(srcPool));
    return dstPool;
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
void sub_80F630(int poolRaw, gameswf::CharacterHandle::Self *outHandle, int /*unused*/)
{
    createPoolIconIntoHandle(
        *reinterpret_cast<G4SwfMinimapPool *>(static_cast<uintptr_t>(poolRaw)),
        outHandle,
        "MinimapIcon");
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_80F8D0(long double /*phantom*/, uint32_t *self, float *posAndRot, uint32_t *levelObj, char usePool1, int iconFrame)
{
    reinterpret_cast<SwfMinimapHud *>(self)->UpdateIcon(posAndRot, levelObj, usePool1 != 0, iconFrame);
    return 0;
}

// Binary VA: 0x81ae00 (std::vector<SwfMinimapHud::MinimapIconData>::_M_insert_aux)
void g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(int *vecRaw, int posRaw, int elemRaw)
{
    auto *vec = reinterpret_cast<G4VectorRaw *>(vecRaw);
    auto *pos = reinterpret_cast<MinimapIconEntry *>(static_cast<uintptr_t>(posRaw));
    auto *src = reinterpret_cast<const MinimapIconEntry *>(static_cast<uintptr_t>(elemRaw));

    auto *begin = static_cast<MinimapIconEntry *>(vec->m_start);
    auto *finish = static_cast<MinimapIconEntry *>(vec->m_finish);
    auto *endStorage = static_cast<MinimapIconEntry *>(vec->m_endOfStorage);

    if (finish != endStorage)
    {
        if (finish != nullptr)
            CopyIconEntryConstruct(finish, finish - 1);
        vec->m_finish = finish + 1;

        MinimapIconEntry srcCopy{};
        CopyIconEntryConstruct(&srcCopy, src);

        for (MinimapIconEntry *it = finish - 1; it > pos; --it)
            CopyIconEntryAssign(it, it - 1);

        CopyIconEntryAssign(pos, &srcCopy);
        sub_5F76C0(&srcCopy.objHandle, 0);
        gameswf::CharacterHandle::Destroy(AsCharHandle(srcCopy.handle));
        return;
    }

    const size_t oldSize = static_cast<size_t>(finish - begin);
    const size_t newCap = (oldSize != 0) ? (2u * oldSize) : 1u;
    const size_t insertIdx = static_cast<size_t>(pos - begin);

    auto *newBuf = reinterpret_cast<MinimapIconEntry *>(
        static_cast<uintptr_t>(sub_4EB830(static_cast<unsigned int>(newCap * sizeof(MinimapIconEntry)))));

    CopyIconEntryConstruct(&newBuf[insertIdx], src);
    for (size_t i = 0; i < insertIdx; ++i)
        CopyIconEntryConstruct(&newBuf[i], &begin[i]);
    for (size_t i = insertIdx; i < oldSize; ++i)
        CopyIconEntryConstruct(&newBuf[i + 1], &begin[i]);

    destroySwfMinimapEntries(*vec);
    if (begin != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(begin))); // G4_PTR32

    vec->m_start = newBuf;
    vec->m_finish = newBuf + oldSize + 1;
    vec->m_endOfStorage = newBuf + newCap;
}

// === P3A_VTABLE_BIND_BEGIN (Moved from CoreAppBridges.cpp) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205B208, _ZTV13SwfMinimapHud, 8); // [ZTV] 0x205b208
// === P3A_VTABLE_BIND_END ===
