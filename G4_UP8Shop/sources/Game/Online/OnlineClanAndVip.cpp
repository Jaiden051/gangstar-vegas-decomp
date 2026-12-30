#include "Core/Utils/DecompTypes.h"
#include "jsoncpp/JsonLegacyDecls.h"
#include "Game/Online/OnlineClanAndVip.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

namespace {

char *emptyCowRep()
{
    return reinterpret_cast<char *>(&dword_213B814);
}

void initRbTreeAt(uintptr_t base, uint32_t offset)
{
    uint32_t *hdr = reinterpret_cast<uint32_t *>(base + offset);
    hdr[0] = 0;
    hdr[1] = 0;
    hdr[2] = static_cast<uint32_t>(base + offset); // G4_PTR32
    hdr[3] = static_cast<uint32_t>(base + offset); // G4_PTR32
    hdr[4] = 0;
}

} // namespace

// ============================================================================
// 1. online::socialNetwork::FormattedShareMessage
// ============================================================================

namespace online {
namespace socialNetwork {

void FormattedShareMessage::VerifyLayout()
{
    static_assert(sizeof(FormattedShareMessage) == 0x20, "FormattedShareMessage size mismatch");
    static_assert(alignof(FormattedShareMessage) == 4, "FormattedShareMessage align mismatch");
    static_assert(offsetof(FormattedShareMessage, m_strings) == 0x04, "m_strings offset mismatch");
}

// Binary VA: 0x55f560
FormattedShareMessage::FormattedShareMessage(int32_t /*a2*/, int32_t a3, void **a4)
{
    for (int i = 0; i < 7; ++i)
        m_strings[i].m_data = emptyCowRep();

    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_std_compat::string_assign(static_cast<int>(reinterpret_cast<uintptr_t>(self + 4)), "NOT_LOCALIZED_SHAREDMSG_PICTURE_URL", 0x23u); // G4_PTR32
    g4_std_compat::string_assign(static_cast<int>(reinterpret_cast<uintptr_t>(self + 3)), "NOT_LOCALIZED_SHAREDMSG_TITLE", 0x1Du); // G4_PTR32
    g4_std_compat::string_assign(static_cast<int>(reinterpret_cast<uintptr_t>(self + 6)), "NOT_LOCALIZED_SHAREDMSG_ACTION", 0x1Eu); // G4_PTR32
    uint32_t *postSlot = self + 1;
    if (a3 != 0)
        g4_std_compat::string_assign(static_cast<int>(reinterpret_cast<uintptr_t>(postSlot)), &unk_1B15112, 0); // G4_PTR32
    else
        g4_std_compat::string_assign(static_cast<int>(reinterpret_cast<uintptr_t>(postSlot)), "NOT_LOCALIZED_SHAREDMSG_POST", 0x1Cu); // G4_PTR32

    int allocTag = 0;
    int tmpKey = 0;
    int tmpStr = 0;
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&tmpKey)), "#PLAYERNAME#", static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag))); // G4_PTR32
    g4_std::string::construct_copy(&tmpStr, postSlot);
    while (true)
    {
        int pos = g4_std_compat::string_find(&tmpStr, tmpKey, 0, *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(tmpKey - 12)));
        if (pos == -1)
            break;
        sub_193A9B0(static_cast<int>(reinterpret_cast<uintptr_t>(&tmpStr)), pos, *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(tmpKey - 12)), *a4, *(reinterpret_cast<uint32_t *>(*a4) - 3)); // G4_PTR32
    }
    g4_std::string::assign_str(postSlot, &tmpStr);
    const char *url = "http://tinyurl.com/8a6z2dl";
    g4_std::string::Destroy(&tmpStr);
    g4_std::string::Destroy(&tmpKey);
    if (static_cast<uint8_t>(sub_B9E810()) == 0)
        url = "http://tinyurl.com/72ry86r";
    g4_std_compat::string_assign(static_cast<int>(reinterpret_cast<uintptr_t>(self + 2)), url, 0x1Au); // G4_PTR32

    char buf[540];
    std::sprintf(buf, "<a href=\"%s\">%s</a>", url, "NOT_LOCALIZED_SHAREDMSG_POST");
    void *htmlStr = nullptr;
    int key2 = 0;
    int tmpStr2 = 0;
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&htmlStr)), buf, static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag)) + 2); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&key2)), "#GAMELINK_GAMETITLE#", static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag)) + 1); // G4_PTR32
    g4_std::string::construct_copy(&tmpStr2, postSlot);
    while (true)
    {
        int pos = g4_std_compat::string_find(&tmpStr2, key2, 0, *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(key2 - 12)));
        if (pos == -1)
            break;
        sub_193A9B0(static_cast<int>(reinterpret_cast<uintptr_t>(&tmpStr2)), pos, *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(key2 - 12)), htmlStr, *(reinterpret_cast<uint32_t *>(htmlStr) - 3)); // G4_PTR32
    }
    g4_std::string::assign_str(postSlot, &tmpStr2);
    g4_std::string::Destroy(&tmpStr2);
    g4_std::string::Destroy(&key2);
    g4_std::string::Destroy(&htmlStr);
}

// Binary VA: 0x54ef90 (D1) / 0x5509e0 (D0)
FormattedShareMessage::~FormattedShareMessage()
{
    for (int i = 6; i >= 0; --i)
        g4_std::string::Destroy(&m_strings[i]);
}

} // namespace socialNetwork
} // namespace online

// ============================================================================
// 2. OfflineStoreManager
// ============================================================================

void OfflineStoreManager::VerifyLayout()
{
    static_assert(sizeof(OfflineStoreManager) == 0x1a0, "OfflineStoreManager size mismatch");
    static_assert(alignof(OfflineStoreManager) == 4, "OfflineStoreManager align mismatch");
}

// Binary VA: 0x553f70
OfflineStoreManager::OfflineStoreManager()
{
    const uintptr_t base = reinterpret_cast<uintptr_t>(this);
    for (uint32_t off = 4; off < 244; off += 24)
        initRbTreeAt(base, off + 4);

    *reinterpret_cast<int32_t *>(base + 244) = 0;
    *reinterpret_cast<uint8_t *>(base + 248) = 1;
    *reinterpret_cast<uint8_t *>(base + 249) = 0;
    *reinterpret_cast<int32_t *>(base + 252) = 0;
    sub_A77410(reinterpret_cast<void *>(base + 256), 1, 1, "OfflineStoreTimer");
    std::memset(reinterpret_cast<void *>(base + 336), 0, 80);
    *reinterpret_cast<uint32_t *>(base + 332) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&unk_213B814)); // G4_PTR32
    sub_A73270(reinterpret_cast<uint32_t *>(base + 264), reinterpret_cast<__m128i *>(this));
    for (int i = 0; i < 10; ++i)
    {
        int32_t *slot = reinterpret_cast<int32_t *>(base + 336 + 8 * i);
        slot[0] = 0;
        slot[1] = 0;
    }
    const int32_t val = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(dword_20D97F0 + 24)); // G4_PTR32
    *reinterpret_cast<int32_t *>(base + 340) = 0;
    *reinterpret_cast<int32_t *>(base + 336) = val;
}

uint8_t *OfflineStoreManager::vslot0_onTimer()
{
    return sub_565620(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x54eed0 (nop)
void OfflineStoreManager::vslot1_nop()
{
}

// Binary VA: 0x574d30 (D1) / 0x574e60 (D0)
OfflineStoreManager::~OfflineStoreManager()
{
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_std::string::Destroy(self + 83);
    sub_A3C1F0(self + 64);
    uint32_t *cur = self + 61;
    do
    {
        uint32_t *tree = cur - 6;
        g4_std::Rb_tree_unsigned_int_pair_unsign_a77218::M_erase(
            static_cast<int>(reinterpret_cast<uintptr_t>(tree)),
            reinterpret_cast<void *>(static_cast<uintptr_t>(*(cur - 4)))); // G4_PTR32
        cur = tree;
    }
    while (self + 1 != cur);
}

// ============================================================================
// 3. ClanDataEntry, ClanMetaIds, ClanNodeData, ClanEventHeader, SocialClanEvent
// ============================================================================

void ClanDataEntry::VerifyLayout()
{
    static_assert(sizeof(ClanDataEntry) == 0x150, "ClanDataEntry size mismatch");
    static_assert(alignof(ClanDataEntry) == 4, "ClanDataEntry align mismatch");
    static_assert(offsetof(ClanDataEntry, m_flag144) == 0x144, "m_flag144 offset mismatch");
    static_assert(offsetof(ClanDataEntry, m_value148) == 0x148, "m_value148 offset mismatch");
    static_assert(offsetof(ClanDataEntry, m_value14C) == 0x14c, "m_value14C offset mismatch");
}

// Binary VA: 0x55a120
ClanDataEntry::ClanDataEntry()
    : m_flag144(false),
      m_value148(-1),
      m_value14C(-1)
{
    std::memset(m_fields, 0, sizeof(m_fields));
}

// Binary VA: 0x55a4a0
ClanDataEntry::ClanDataEntry(
    const char **a2, const char **a3, const char **a4,
    const char **a5, const char **a6, char a7,
    int32_t a8, int32_t a9)
    : m_flag144(a7 != 0),
      m_value148(a8),
      m_value14C(a9)
{
    std::strncpy(m_fields[0], *a2, 0x40u);
    std::strncpy(m_fields[1], *a3, 0x40u);
    std::strncpy(m_fields[2], *a4, 0x40u);
    std::strncpy(m_fields[3], *a5, 0x40u);
    std::strncpy(m_fields[4], *a6, 0x40u);
}

// Binary VA: 0x70afe0
ClanDataEntry::ClanDataEntry(const ClanDataEntry &other)
    : m_flag144(other.m_flag144),
      m_value148(other.m_value148),
      m_value14C(other.m_value14C)
{
    std::memcpy(m_fields, other.m_fields, sizeof(m_fields));
}

// Binary VA: 0x54ef20 (D1) / 0x54f1a0 (D0)
ClanDataEntry::~ClanDataEntry() = default;

void ClanMetaIds::VerifyLayout()
{
    static_assert(sizeof(ClanMetaIds) == 0x10, "ClanMetaIds size mismatch");
    static_assert(alignof(ClanMetaIds) == 4, "ClanMetaIds align mismatch");
    static_assert(offsetof(ClanMetaIds, m_ids) == 0x04, "m_ids offset mismatch");
}

// Binary VA: 0x55a580
ClanMetaIds::ClanMetaIds()
    : m_ids{ -1, -1, -1 }
{
}

// Binary VA: 0x55a5b0
ClanMetaIds::ClanMetaIds(int32_t a2, int32_t a3, int32_t a4)
    : m_ids{ a4, a2, a3 }
{
}

// Binary VA: 0x54ef40 (D1) / 0x54f170 (D0)
ClanMetaIds::~ClanMetaIds() = default;

void ClanNodeData::VerifyLayout()
{
    static_assert(sizeof(ClanNodeData) == 0x14, "ClanNodeData size mismatch");
    static_assert(alignof(ClanNodeData) == 4, "ClanNodeData align mismatch");
    static_assert(offsetof(ClanNodeData, m_values) == 0x04, "m_values offset mismatch");
}

// Binary VA: 0x55a5e0
ClanNodeData::ClanNodeData()
    : m_values{ -1, -1, -1, -1 }
{
}

ClanNodeData::ClanNodeData(int32_t v0, int32_t v1, int32_t v2, int32_t v3)
    : m_values{ v0, v1, v2, v3 }
{
}

// Binary VA: 0x54ef60 (D1) / 0x54f140 (D0)
ClanNodeData::~ClanNodeData() = default;

void ClanEventHeader::VerifyLayout()
{
    static_assert(sizeof(ClanEventHeader) == 0x48, "ClanEventHeader size mismatch");
    static_assert(alignof(ClanEventHeader) == 4, "ClanEventHeader align mismatch");
    static_assert(offsetof(ClanEventHeader, m_strings) == 0x04, "m_strings offset mismatch");
    static_assert(offsetof(ClanEventHeader, m_id34) == 0x34, "m_id34 offset mismatch");
    static_assert(offsetof(ClanEventHeader, m_flags38) == 0x38, "m_flags38 offset mismatch");
    static_assert(offsetof(ClanEventHeader, m_id40) == 0x40, "m_id40 offset mismatch");
    static_assert(offsetof(ClanEventHeader, m_id44) == 0x44, "m_id44 offset mismatch");
}

// Binary VA: 0x55a610
ClanEventHeader::ClanEventHeader()
    : m_id34(-1),
      m_flags38{ false, false, false, false, false },
      m_id40(-1),
      m_id44(-1)
{
    for (int i = 0; i < 12; ++i)
        m_strings[i].m_data = emptyCowRep();
}

// Binary VA: 0x54f020 (D1) / 0x551280 (D0)
ClanEventHeader::~ClanEventHeader()
{
    for (int i = 11; i >= 0; --i)
        g4_std::string::Destroy(&m_strings[i]);
}

void SocialClanEvent::VerifyLayout()
{
    static_assert(sizeof(SocialClanEvent) == 0xe0, "SocialClanEvent size mismatch");
    static_assert(alignof(SocialClanEvent) == 4, "SocialClanEvent align mismatch");
    static_assert(offsetof(SocialClanEvent, m_header) == 0x04, "m_header offset mismatch");
    static_assert(offsetof(SocialClanEvent, m_metaIds) == 0x4c, "m_metaIds offset mismatch");
    static_assert(offsetof(SocialClanEvent, m_fields5C) == 0x5c, "m_fields5C offset mismatch");
}

// Binary VA: 0x55a980
SocialClanEvent::SocialClanEvent()
    : m_header(),
      m_metaIds()
{
    const uintptr_t base = reinterpret_cast<uintptr_t>(this);
    initRbTreeAt(base, 96);
    initRbTreeAt(base, 120);
    sub_A77410(reinterpret_cast<void *>(base + 140), 0, 0, "SocialEvent");
    *reinterpret_cast<uint8_t *>(base + 216) = 0;
    *reinterpret_cast<uint8_t *>(base + 217) = 0;
    *reinterpret_cast<uint32_t *>(base + 220) = 0;
    sub_A73270(reinterpret_cast<uint32_t *>(base + 148), reinterpret_cast<__m128i *>(this));
}

int32_t SocialClanEvent::vslot0_onTimer()
{
    return sub_566610(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x54ef80 (nop)
void SocialClanEvent::vslot1_nop()
{
}

// Binary VA: 0x5767c0 (D1) / 0x5768b0 (D0)
// NOTE: C++ automatically destroys m_metaIds and m_header (all 12 strings) after this body.
SocialClanEvent::~SocialClanEvent()
{
    const uintptr_t base = reinterpret_cast<uintptr_t>(this);
    sub_A3C1F0(reinterpret_cast<void *>(base + 140));
    g4_std::Rb_tree_pair_int_RewardInfo_pair_604577::M_erase(
        static_cast<int>(base + 116),
        *reinterpret_cast<void **>(base + 124)); // G4_PTR32
    g4_std::Rb_tree_pair_int_vector_RewardIn_8dc0e7::M_erase(
        static_cast<int>(base + 92),
        *reinterpret_cast<void **>(base + 100)); // G4_PTR32
}

// ============================================================================
// 4. AvatarCacheManager & ClanServiceManager
// ============================================================================

void AvatarCacheManager::VerifyLayout()
{
    static_assert(sizeof(AvatarCacheManager) == 0xd0, "AvatarCacheManager size mismatch");
    static_assert(alignof(AvatarCacheManager) == 4, "AvatarCacheManager align mismatch");
}

// Binary VA: 0x55f8e0
AvatarCacheManager::AvatarCacheManager()
{
    const uintptr_t base = reinterpret_cast<uintptr_t>(this);
    *reinterpret_cast<uint32_t *>(base + 4) = static_cast<uint32_t>(base + 4);   // G4_PTR32
    *reinterpret_cast<uint32_t *>(base + 8) = static_cast<uint32_t>(base + 4);   // G4_PTR32
    *reinterpret_cast<uint32_t *>(base + 12) = static_cast<uint32_t>(base + 12); // G4_PTR32
    *reinterpret_cast<uint32_t *>(base + 16) = static_cast<uint32_t>(base + 12); // G4_PTR32
    for (uint32_t off = 20; off <= 44; off += 4)
        *reinterpret_cast<uint32_t *>(base + off) = 0;
    *reinterpret_cast<uint32_t *>(base + 56) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&unk_213B814)); // G4_PTR32
    *reinterpret_cast<uint32_t *>(base + 60) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&unk_213B814)); // G4_PTR32
    *reinterpret_cast<uint32_t *>(base + 64) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&unk_213B814)); // G4_PTR32
    *reinterpret_cast<uint32_t *>(base + 48) = 0;
    *reinterpret_cast<uint8_t *>(base + 52) = 0;
    *reinterpret_cast<int32_t *>(base + 68) = -1;
    *reinterpret_cast<int32_t *>(base + 72) = -1;
    *reinterpret_cast<int32_t *>(base + 76) = -1;
    *reinterpret_cast<uint8_t *>(base + 80) = 0;
    *reinterpret_cast<uint32_t *>(base + 84) = 0;
    Json::Value::Construct(static_cast<int>(base + 88), 0); // G4_PTR32
    initRbTreeAt(base, 108);
    *reinterpret_cast<uint32_t *>(base + 128) = 0;
    *reinterpret_cast<uint32_t *>(base + 132) = 0;
    *reinterpret_cast<uint32_t *>(base + 136) = 0;
    for (uint32_t off = 144; off <= 172; off += 4)
        *reinterpret_cast<uint32_t *>(base + off) = 0;
    *reinterpret_cast<uint32_t *>(base + 140) = 8;
    const uintptr_t mapMem = static_cast<uintptr_t>(opNew(0x20u));
    const uint32_t mapSz = *reinterpret_cast<uint32_t *>(base + 140);
    *reinterpret_cast<uint32_t *>(base + 136) = static_cast<uint32_t>(mapMem); // G4_PTR32
    int *midNode = reinterpret_cast<int *>(mapMem + ((2 * mapSz - 2) & 0xFFFFFFFCu));
    *midNode = opNew(0x200u);
    *reinterpret_cast<uint32_t *>(base + 156) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(midNode)); // G4_PTR32
    const uint32_t buf = static_cast<uint32_t>(*midNode);
    *reinterpret_cast<uint32_t *>(base + 172) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(midNode)); // G4_PTR32
    *reinterpret_cast<uint32_t *>(base + 148) = buf;
    *reinterpret_cast<uint32_t *>(base + 152) = buf + 512;
    *reinterpret_cast<uint32_t *>(base + 144) = buf;
    *reinterpret_cast<uint32_t *>(base + 164) = buf;
    *reinterpret_cast<uint32_t *>(base + 160) = buf;
    *reinterpret_cast<uint32_t *>(base + 168) = buf + 512;
    *reinterpret_cast<uint32_t *>(base + 200) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&unk_213B814)); // G4_PTR32
    initRbTreeAt(base, 180);
    glf::Mutex::Construct(static_cast<int>(base + 204), 0); // G4_PTR32

    char *saveFolder = AndroidOS_GetSaveFolder();
    int tmp[8];
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(tmp) + 1), saveFolder, static_cast<int>(reinterpret_cast<uintptr_t>(tmp))); // G4_PTR32
    g4_std::string::assign_str(static_cast<int>(base + 200), reinterpret_cast<char *>(tmp) + 1); // G4_PTR32
    g4_std::string::Destroy(reinterpret_cast<char *>(tmp) + 1);
    g4_std::string::append(static_cast<int>(base + 200), "/avatars", 8u); // G4_PTR32
    const int exists = glf::fs::DoesFileExist(
        *reinterpret_cast<char **>(base + 200),
        reinterpret_cast<char *>(&reinterpret_cast<G4Elf32Sym *>(stru_6FF4)->st_info));
    if (static_cast<uint8_t>(exists) == 0)
    {
        glf::fs::MkDir(
            *reinterpret_cast<char **>(base + 200),
            reinterpret_cast<char *>(&reinterpret_cast<G4Elf32Sym *>(stru_6FF4)->st_info));
    }
}

// Binary VA: 0x574ee0 (D1) / 0x5751c0 (D0)
AvatarCacheManager::~AvatarCacheManager()
{
    const uintptr_t base = reinterpret_cast<uintptr_t>(this);
    uintptr_t vecEnd = *reinterpret_cast<uint32_t *>(base + 24);
    uintptr_t vecBegin = *reinterpret_cast<uint32_t *>(base + 20);
    if (((vecEnd - vecBegin) >> 2) != 0)
    {
        uint32_t idx = 0;
        while (true)
        {
            const uintptr_t entry = *reinterpret_cast<uint32_t *>(vecBegin + 4 * idx);
            if (entry != 0)
            {
                uintptr_t aEnd = *reinterpret_cast<uint32_t *>(entry + 20);
                uintptr_t aBegin = *reinterpret_cast<uint32_t *>(entry + 16);
                if (((aEnd - aBegin) >> 2) != 0)
                {
                    uint32_t j = 0;
                    while (true)
                    {
                        uint32_t ptr = *reinterpret_cast<uint32_t *>(aBegin + 4 * j);
                        if (ptr != 0)
                        {
                            G4_VCALL<void>(ptr, 4);
                            aBegin = *reinterpret_cast<uint32_t *>(entry + 16);
                            aEnd = *reinterpret_cast<uint32_t *>(entry + 20);
                        }
                        if (++j >= ((aEnd - aBegin) >> 2))
                            break;
                    }
                }
                uintptr_t bEnd = *reinterpret_cast<uint32_t *>(entry + 32);
                uintptr_t bBegin = *reinterpret_cast<uint32_t *>(entry + 28);
                if (((bEnd - bBegin) >> 2) != 0)
                {
                    uint32_t j = 0;
                    while (true)
                    {
                        uint32_t ptr = *reinterpret_cast<uint32_t *>(bBegin + 4 * j);
                        if (ptr != 0)
                        {
                            G4_VCALL<void>(ptr, 4);
                            bBegin = *reinterpret_cast<uint32_t *>(entry + 28);
                            bEnd = *reinterpret_cast<uint32_t *>(entry + 32);
                        }
                        if (++j >= ((bEnd - bBegin) >> 2))
                            break;
                    }
                    aBegin = *reinterpret_cast<uint32_t *>(entry + 16);
                }
                *reinterpret_cast<uint32_t *>(entry + 20) = static_cast<uint32_t>(aBegin); // G4_PTR32
                *reinterpret_cast<uint32_t *>(entry + 32) = static_cast<uint32_t>(bBegin); // G4_PTR32
                g4_std::string::Destroy(static_cast<int>(entry + 40)); // G4_PTR32
                if (*reinterpret_cast<uint32_t *>(entry + 28) != 0)
                    opDelete(*reinterpret_cast<void **>(entry + 28));
                if (*reinterpret_cast<uint32_t *>(entry + 16) != 0)
                    opDelete(*reinterpret_cast<void **>(entry + 16));
                g4_std::string::Destroy(static_cast<int>(entry + 12)); // G4_PTR32
                g4_std::string::Destroy(static_cast<int>(entry + 8));  // G4_PTR32
                g4_std::string::Destroy(static_cast<int>(entry + 4));  // G4_PTR32
                g4_std::string::Destroy(static_cast<int>(entry));      // G4_PTR32
                opDelete(reinterpret_cast<void *>(entry));
                vecBegin = *reinterpret_cast<uint32_t *>(base + 20);
                vecEnd = *reinterpret_cast<uint32_t *>(base + 24);
            }
            if (++idx >= ((vecEnd - vecBegin) >> 2))
                break;
        }
    }
    *reinterpret_cast<uint32_t *>(base + 24) = static_cast<uint32_t>(vecBegin); // G4_PTR32

    void *subObj = *reinterpret_cast<void **>(base + 48);
    if (subObj != nullptr)
    {
        sub_59D4A0(subObj);
        opDelete(subObj);
    }
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(base + 204));
    g4_std::string::Destroy(static_cast<int>(base + 200)); // G4_PTR32
    g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
        static_cast<int>(base + 176),
        *reinterpret_cast<uint32_t **>(base + 184)); // G4_PTR32

    void *dequeMap = *reinterpret_cast<void **>(base + 136);
    if (dequeMap != nullptr)
    {
        void **nodeIt = *reinterpret_cast<void ***>(base + 156);
        const uintptr_t nodeEnd = *reinterpret_cast<uint32_t *>(base + 172) + 4u;
        while (nodeEnd > reinterpret_cast<uintptr_t>(nodeIt))
            opDelete(*nodeIt++);
        opDelete(*reinterpret_cast<void **>(base + 136));
    }

    std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
        static_cast<int>(base + 104),
        *reinterpret_cast<void **>(base + 112)); // G4_PTR32
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(base + 88));
    g4_std::string::Destroy(static_cast<int>(base + 64)); // G4_PTR32
    g4_std::string::Destroy(static_cast<int>(base + 60)); // G4_PTR32
    g4_std::string::Destroy(static_cast<int>(base + 56)); // G4_PTR32
    if (*reinterpret_cast<uint32_t *>(base + 32) != 0)
        opDelete(*reinterpret_cast<void **>(base + 32));
    if (*reinterpret_cast<uint32_t *>(base + 20) != 0)
        opDelete(*reinterpret_cast<void **>(base + 20));

    uint32_t *list12 = *reinterpret_cast<uint32_t **>(base + 12);
    while (list12 != reinterpret_cast<uint32_t *>(base + 12))
    {
        uint32_t *next = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*list12)); // G4_PTR32
        Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(list12 + 2));
        opDelete(list12);
        list12 = next;
    }
    uint32_t *list4 = *reinterpret_cast<uint32_t **>(base + 4);
    while (list4 != reinterpret_cast<uint32_t *>(base + 4))
    {
        uint32_t *next = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*list4)); // G4_PTR32
        Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(list4 + 2));
        opDelete(list4);
        list4 = next;
    }
}

void ClanServiceManager::VerifyLayout()
{
    static_assert(sizeof(ClanServiceManager) == 0x45c, "ClanServiceManager size mismatch");
    static_assert(alignof(ClanServiceManager) == 4, "ClanServiceManager align mismatch");
}

// Binary VA: 0x560830
ClanServiceManager::ClanServiceManager()
{
    const uintptr_t base = reinterpret_cast<uintptr_t>(this);
    int allocTag[7];
    // 9 identical 120-byte service slots at base + 4 + 120*i (i = 0..8)
    for (int i = 0; i < 9; ++i)
    {
        const uintptr_t slot = base + 4u + 120u * static_cast<uint32_t>(i);
        *reinterpret_cast<uint32_t *>(slot + 0) = 0;
        *reinterpret_cast<uint32_t *>(slot + 4) = 0;
        *reinterpret_cast<uint32_t *>(slot + 8) = 0;
        *reinterpret_cast<uint32_t *>(slot + 12) = 0;
        initRbTreeAt(slot, 20);
        *reinterpret_cast<uint32_t *>(slot + 40) = 0;
        *reinterpret_cast<uint32_t *>(slot + 44) = 0;
        *reinterpret_cast<uint32_t *>(slot + 48) = 0;
        *reinterpret_cast<uint32_t *>(slot + 52) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&unk_213B814)); // G4_PTR32
        *reinterpret_cast<int32_t *>(slot + 56) = -1;
        *reinterpret_cast<uint32_t *>(slot + 60) = 0;
        *reinterpret_cast<uint32_t *>(slot + 64) = 0;
        *reinterpret_cast<uint8_t *>(slot + 68) = 0;
        *reinterpret_cast<uint8_t *>(slot + 69) = 0;
        *reinterpret_cast<uint8_t *>(slot + 70) = 0;
        g4_std::string::construct_from_cstr(
            static_cast<int>(slot + 72),
            reinterpret_cast<char *>(&unk_1B15112),
            static_cast<int>(reinterpret_cast<uintptr_t>(allocTag))); // G4_PTR32
        *reinterpret_cast<uint8_t *>(slot + 76) = 0;
        *reinterpret_cast<uint32_t *>(slot + 80) = 0;
        *reinterpret_cast<uint32_t *>(slot + 84) = 0;
        *reinterpret_cast<uint8_t *>(slot + 88) = 0;
        *reinterpret_cast<uint8_t *>(slot + 89) = 0;
        *reinterpret_cast<uint8_t *>(slot + 90) = 0;
        *reinterpret_cast<int32_t *>(slot + 92) = -1;
        *reinterpret_cast<uint32_t *>(slot + 96) = 0;
        *reinterpret_cast<uint32_t *>(slot + 100) = 0;
        *reinterpret_cast<uint32_t *>(slot + 104) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&unk_213B814)); // G4_PTR32
        *reinterpret_cast<uint32_t *>(slot + 108) = 0;
        *reinterpret_cast<uint32_t *>(slot + 112) = 0;
        *reinterpret_cast<uint32_t *>(slot + 116) = 0;
    }

    *reinterpret_cast<uint32_t *>(base + 1084) = 0;
    *reinterpret_cast<uint8_t *>(base + 1088) = 0;
    *reinterpret_cast<uint8_t *>(base + 1089) = 0;
    *reinterpret_cast<int32_t *>(base + 1092) = -1;
    *reinterpret_cast<int32_t *>(base + 1096) = 4;
    *reinterpret_cast<int32_t *>(base + 1100) = -1;
    *reinterpret_cast<uint32_t *>(base + 1104) = 0;
    glf::Mutex::Construct(static_cast<int>(base + 1108), 0); // G4_PTR32
    glf::Mutex::Construct(static_cast<int>(base + 1112), 0); // G4_PTR32

    for (int i = 0; i < 9; ++i)
        *reinterpret_cast<uint32_t *>(base + 4u + 120u * static_cast<uint32_t>(i)) = static_cast<uint32_t>(base); // G4_PTR32
}

// Binary VA: 0x573a50 (D1) / 0x573d90 (D0)
ClanServiceManager::~ClanServiceManager()
{
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    auto *conn = reinterpret_cast<glwebtools::UrlConnection::Self *>(static_cast<uintptr_t>(self[271])); // G4_PTR32
    if (conn != nullptr)
    {
        sub_A70AD0(conn);
        opDelete(conn);
    }
    self[271] = 0;
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(self + 278));
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(self + 277));

    // Destroy all 9 120-byte service slots in reverse order (slotEnd walks down from self+271 to self+1).
    char *slotEnd = reinterpret_cast<char *>(self + 271);
    char *firstSlot = reinterpret_cast<char *>(self + 1);
    while (slotEnd != firstSlot)
    {
        auto *respEnd = *reinterpret_cast<glf::Mutex::Self **>(slotEnd - 8);
        for (auto *it = *reinterpret_cast<glf::Mutex::Self **>(slotEnd - 12); respEnd != it; it = reinterpret_cast<glf::Mutex::Self *>(reinterpret_cast<char *>(it) + 20))
            gaia::BaseJSONServiceResponse::Destroy(it);
        if (*reinterpret_cast<uint32_t *>(slotEnd - 12) != 0)
            opDelete(*reinterpret_cast<void **>(slotEnd - 12));

        g4_std::string::Destroy(slotEnd - 16);
        g4_std::string::Destroy(slotEnd - 48);
        g4_std::string::Destroy(slotEnd - 68);

        uintptr_t itemEnd = *reinterpret_cast<uint32_t *>(slotEnd - 76);
        for (uintptr_t j = *reinterpret_cast<uint32_t *>(slotEnd - 80); itemEnd != j; j += 120)
        {
            sub_545FA0(static_cast<int>(j + 48)); // G4_PTR32
            g4_std::string::Destroy(static_cast<int>(j + 44));
            g4_std::string::Destroy(static_cast<int>(j + 40));
            g4_std::string::Destroy(static_cast<int>(j + 28));
            g4_std::string::Destroy(static_cast<int>(j + 24));
            g4_std::string::Destroy(static_cast<int>(j + 20));
            g4_std::string::Destroy(static_cast<int>(j + 16));
        }
        if (*reinterpret_cast<uint32_t *>(slotEnd - 80) != 0)
            sub_4EB870(*reinterpret_cast<uint32_t *>(slotEnd - 80));

        std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
            static_cast<int>(reinterpret_cast<uintptr_t>(slotEnd - 104)),
            *reinterpret_cast<void **>(slotEnd - 96)); // G4_PTR32

        auto *reqEnd = *reinterpret_cast<glf::Mutex::Self **>(slotEnd - 112);
        for (auto *it = *reinterpret_cast<glf::Mutex::Self **>(slotEnd - 116); reqEnd != it; it = reinterpret_cast<glf::Mutex::Self *>(reinterpret_cast<char *>(it) + 20))
            gaia::BaseJSONServiceResponse::Destroy(it);
        if (*reinterpret_cast<uint32_t *>(slotEnd - 116) != 0)
            opDelete(*reinterpret_cast<void **>(slotEnd - 116));

        slotEnd -= 120;
    }
}

// ============================================================================
// 5. OnlineProfileBase & OnlinePlayerProfile
// ============================================================================

void OnlineProfileBase::VerifyLayout()
{
    static_assert(sizeof(OnlineProfileBase) == 0x0c, "OnlineProfileBase size mismatch");
    static_assert(alignof(OnlineProfileBase) == 4, "OnlineProfileBase align mismatch");
    static_assert(offsetof(OnlineProfileBase, m_str04) == 0x04, "m_str04 offset mismatch");
    static_assert(offsetof(OnlineProfileBase, m_str08) == 0x08, "m_str08 offset mismatch");
}

OnlineProfileBase::OnlineProfileBase()
    : m_str04{ emptyCowRep() },
      m_str08{ emptyCowRep() }
{
}

// Binary VA: 0x541ba0 (D1) / 0x542b40 (D0)
OnlineProfileBase::~OnlineProfileBase()
{
    g4_std::string::Destroy(&m_str08);
    g4_std::string::Destroy(&m_str04);
}

void OnlinePlayerProfile::VerifyLayout()
{
    static_assert(sizeof(OnlinePlayerProfile) == 0x74, "OnlinePlayerProfile size mismatch");
    static_assert(alignof(OnlinePlayerProfile) == 4, "OnlinePlayerProfile align mismatch");
    static_assert(offsetof(OnlinePlayerProfile, m_str0C) == 0x0c, "m_str0C offset mismatch");
    static_assert(offsetof(OnlinePlayerProfile, m_str10) == 0x10, "m_str10 offset mismatch");
    static_assert(offsetof(OnlinePlayerProfile, m_field14) == 0x14, "m_field14 offset mismatch");
    static_assert(offsetof(OnlinePlayerProfile, m_str18) == 0x18, "m_str18 offset mismatch");
    static_assert(offsetof(OnlinePlayerProfile, m_str1C) == 0x1c, "m_str1C offset mismatch");
    static_assert(offsetof(OnlinePlayerProfile, m_fields20) == 0x20, "m_fields20 offset mismatch");
}

// Binary VA: 0x59d330
OnlinePlayerProfile::OnlinePlayerProfile()
    : OnlineProfileBase(),
      m_str0C{ emptyCowRep() },
      m_str10{ emptyCowRep() },
      m_str18{ emptyCowRep() },
      m_str1C{ emptyCowRep() }
{
    const uintptr_t base = reinterpret_cast<uintptr_t>(this);
    *reinterpret_cast<uint8_t *>(base + 20) = 0;
    *reinterpret_cast<uint32_t *>(base + 32) = 0;
    *reinterpret_cast<uint32_t *>(base + 36) = 0;
    *reinterpret_cast<uint32_t *>(base + 40) = 0;
    *reinterpret_cast<uint8_t *>(base + 44) = 0;
    *reinterpret_cast<uint32_t *>(base + 48) = 0;
    *reinterpret_cast<uint32_t *>(base + 52) = 0;
    *reinterpret_cast<uint32_t *>(base + 56) = 0;
    *reinterpret_cast<uint32_t *>(base + 60) = 0;
    *reinterpret_cast<uint32_t *>(base + 64) = 0;

    int tag0 = 0;
    int tag1 = 0;
    g4_std::string::construct_from_cstr(static_cast<int>(base + 68), reinterpret_cast<char *>(&unk_1B15112), static_cast<int>(reinterpret_cast<uintptr_t>(&tag0))); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(base + 72), reinterpret_cast<char *>(&unk_1B15112), static_cast<int>(reinterpret_cast<uintptr_t>(&tag0)) + 1); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(base + 76), reinterpret_cast<char *>(&unk_1B15112), static_cast<int>(reinterpret_cast<uintptr_t>(&tag0)) + 2); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(base + 80), "Fadecut", static_cast<int>(reinterpret_cast<uintptr_t>(&tag0)) + 3); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(base + 84), "Torso_nude", static_cast<int>(reinterpret_cast<uintptr_t>(&tag1))); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(base + 88), "Legs_boxer", static_cast<int>(reinterpret_cast<uintptr_t>(&tag1)) + 1); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(base + 92), reinterpret_cast<char *>(&unk_1B15112), static_cast<int>(reinterpret_cast<uintptr_t>(&tag1)) + 2); // G4_PTR32
    *reinterpret_cast<uint32_t *>(base + 96) = 0;
    *reinterpret_cast<int32_t *>(base + 100) = -1;
    *reinterpret_cast<int32_t *>(base + 104) = -1;
    *reinterpret_cast<int32_t *>(base + 108) = -1;
    g4_std::string::construct_from_cstr(static_cast<int>(base + 112), reinterpret_cast<char *>(&unk_1B15112), static_cast<int>(reinterpret_cast<uintptr_t>(&tag1)) + 3); // G4_PTR32
}

// Inlined copy constructor (TU02 sub_574790 / TU09 sub_71A460)
OnlinePlayerProfile::OnlinePlayerProfile(const OnlinePlayerProfile &other)
    : OnlineProfileBase()
{
    const uintptr_t dst = reinterpret_cast<uintptr_t>(this);
    const uintptr_t src = reinterpret_cast<uintptr_t>(&other);
    g4_std::string::construct_copy(static_cast<int>(dst + 12), static_cast<int>(src + 12)); // G4_PTR32
    g4_std::string::construct_copy(static_cast<int>(dst + 16), static_cast<int>(src + 16)); // G4_PTR32
    *reinterpret_cast<uint8_t *>(dst + 20) = *reinterpret_cast<const uint8_t *>(src + 20);
    g4_std::string::construct_copy(static_cast<int>(dst + 24), static_cast<int>(src + 24)); // G4_PTR32
    g4_std::string::construct_copy(static_cast<int>(dst + 28), static_cast<int>(src + 28)); // G4_PTR32
    *reinterpret_cast<uint32_t *>(dst + 32) = *reinterpret_cast<const uint32_t *>(src + 32);
    *reinterpret_cast<uint32_t *>(dst + 36) = *reinterpret_cast<const uint32_t *>(src + 36);
    *reinterpret_cast<uint32_t *>(dst + 40) = *reinterpret_cast<const uint32_t *>(src + 40);
    sub_59D040(static_cast<int>(dst + 44), static_cast<int>(src + 44)); // G4_PTR32
    g4_std::string::assign_str(static_cast<int>(dst + 4), static_cast<int>(src + 4)); // G4_PTR32
}

// Binary VA: 0x59d130 (D1) / 0x59d1b0 (D0)
// NOTE: C++ automatically chains ~OnlineProfileBase() to destroy m_str08 and m_str04.
OnlinePlayerProfile::~OnlinePlayerProfile()
{
    sub_545FA0(static_cast<int>(reinterpret_cast<uintptr_t>(this) + 44)); // G4_PTR32
    g4_std::string::Destroy(&m_str1C);
    g4_std::string::Destroy(&m_str18);
    g4_std::string::Destroy(&m_str10);
    g4_std::string::Destroy(&m_str0C);
}

// ============================================================================
// 6. VipCrmManager
// ============================================================================

void VipCrmManager::VerifyLayout()
{
    static_assert(sizeof(VipCrmManager) == 0x15c, "VipCrmManager size mismatch");
    static_assert(alignof(VipCrmManager) == 4, "VipCrmManager align mismatch");
    static_assert(offsetof(VipCrmManager, m_configFile) == 0x08, "m_configFile offset mismatch");
    static_assert(offsetof(VipCrmManager, m_saveFile) == 0x0c, "m_saveFile offset mismatch");
}

// Binary VA: 0xc0bbb0
VipCrmManager::VipCrmManager()
    : Persistence()
{
    const uintptr_t base = reinterpret_cast<uintptr_t>(this);
    int tag[2];
    g4_std::string::construct_from_cstr(static_cast<int>(base + 8), "crmGameConfig.json", static_cast<int>(reinterpret_cast<uintptr_t>(tag))); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(base + 12), "vipStatus.save", static_cast<int>(reinterpret_cast<uintptr_t>(tag)) + 1); // G4_PTR32

    initRbTreeAt(base, 20);
    initRbTreeAt(base, 44);
    *reinterpret_cast<uint32_t *>(base + 64) = 0;
    *reinterpret_cast<uint32_t *>(base + 68) = 0;
    *reinterpret_cast<uint32_t *>(base + 72) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814)); // G4_PTR32
    std::memset(reinterpret_cast<void *>(base + 108), 0, 96);
    *reinterpret_cast<uint32_t *>(base + 204) = 0;
    *reinterpret_cast<uint32_t *>(base + 208) = 0;
    *reinterpret_cast<uint32_t *>(base + 212) = 0;
    initRbTreeAt(base, 220);
    initRbTreeAt(base, 244);
    initRbTreeAt(base, 268);
    initRbTreeAt(base, 292);
    initRbTreeAt(base, 316);
    *reinterpret_cast<uint8_t *>(base + 336) = 0;
    *reinterpret_cast<int32_t *>(base + 340) = -1;
    *reinterpret_cast<int32_t *>(base + 344) = -1;
    sub_C0B740(static_cast<size_t>(base));
}

// Binary VA: 0xc0a0a0 (D1) / 0xc0a260 (D0)
// NOTE: C++ automatically chains ~Persistence() after this body (do NOT call sub_6D4070).
VipCrmManager::~VipCrmManager()
{
    const uintptr_t base = reinterpret_cast<uintptr_t>(this);
    g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(static_cast<int>(base + 312), *reinterpret_cast<uint32_t **>(base + 320)); // G4_PTR32
    g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(static_cast<int>(base + 288), *reinterpret_cast<uint32_t **>(base + 296)); // G4_PTR32
    g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(static_cast<int>(base + 264), *reinterpret_cast<uint32_t **>(base + 272)); // G4_PTR32
    g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(static_cast<int>(base + 240), *reinterpret_cast<uint32_t **>(base + 248)); // G4_PTR32
    g4_std::Rb_tree_string_pair_string_const_d5a7e2::M_erase(static_cast<int>(base + 216), *reinterpret_cast<void **>(base + 224));      // G4_PTR32
    if (*reinterpret_cast<uint32_t *>(base + 204) != 0)
        opDelete(*reinterpret_cast<void **>(base + 204));
    for (uintptr_t p = base + 204; p != base + 156; p -= 12)
    {
        if (*reinterpret_cast<uint32_t *>(p - 12) != 0)
            opDelete(*reinterpret_cast<void **>(p - 12));
    }
    uintptr_t pEnd = base + 156;
    void **vecEndPtr = reinterpret_cast<void **>(base + 148);
    do
    {
        char *endStr = static_cast<char *>(*vecEndPtr);
        char *curStr = static_cast<char *>(*(vecEndPtr - 1));
        while (curStr != endStr)
        {
            g4_std::string::Destroy(curStr);
            curStr += 4;
        }
        if (*reinterpret_cast<uint32_t *>(pEnd - 12) != 0)
            opDelete(*reinterpret_cast<void **>(pEnd - 12));
        pEnd -= 12;
        vecEndPtr -= 3;
    }
    while (base + 108 != pEnd);

    g4_std::string::Destroy(static_cast<int>(base + 72)); // G4_PTR32
    g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(static_cast<int>(base + 40), *reinterpret_cast<void **>(base + 48)); // G4_PTR32
    g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(static_cast<int>(base + 16), *reinterpret_cast<void **>(base + 24)); // G4_PTR32
    g4_std::string::Destroy(&m_saveFile);
    g4_std::string::Destroy(&m_configFile);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048980, _ZTV17OnlineProfileBase, 8); // [ZTV] 0x2048980
G4_BIND_VTABLE(off_20493A0, _ZTV19OfflineStoreManager, 8); // [ZTV] 0x20493a0
G4_BIND_VTABLE(off_2049420, _ZTV13ClanDataEntry, 8); // [ZTV] 0x2049420
G4_BIND_VTABLE(off_2049430, _ZTV11ClanMetaIds, 8); // [ZTV] 0x2049430
G4_BIND_VTABLE(off_2049440, _ZTV12ClanNodeData, 8); // [ZTV] 0x2049440
G4_BIND_VTABLE(off_2049450, _ZTV15ClanEventHeader, 8); // [ZTV] 0x2049450
G4_BIND_VTABLE(off_2049460, _ZTV15SocialClanEvent, 8); // [ZTV] 0x2049460
G4_BIND_VTABLE(off_2049498, _ZTVN6online13socialNetwork21FormattedShareMessageE, 8); // [ZTV] 0x2049498
G4_BIND_VTABLE(off_20494A8, _ZTV18AvatarCacheManager, 8); // [ZTV] 0x20494a8
G4_BIND_VTABLE(off_20494B8, _ZTV18ClanServiceManager, 8); // [ZTV] 0x20494b8
G4_BIND_VTABLE(off_2049628, _ZTV19OnlinePlayerProfile, 8); // [ZTV] 0x2049628
G4_BIND_VTABLE(off_206B440, _ZTV13VipCrmManager, 8); // [ZTV] 0x206b440
// Bound 12 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
