#include "Core/Utils/DecompTypes.h"
#include "Game/IO/FileStream.h"
#include "gaia/GaiaLegacyDecls.h"
#include <new>
#include <new>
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

struct DynamicPricingTreeNode {
    uint32_t color;
    DynamicPricingTreeNode *parent;
    DynamicPricingTreeNode *left;
    DynamicPricingTreeNode *right;
    uint32_t key;
    uint32_t valueStr; // g4_std::string @ +0x14
};

// Mirrors x86 0x59fa50 (std::_Rb_tree<unsigned int, pair<const unsigned int, DynamicPricingItem>, ...>::_M_erase).
void eraseDynamicPricingNodes(DynamicPricingTreeNode *node)
{
    while (node != nullptr)
    {
        eraseDynamicPricingNodes(node->right);
        DynamicPricingTreeNode *left = node->left;
        g4_std::string::Destroy(&node->valueStr);
        opDelete(node);
        node = left;
    }
}

void initRbTreeAt(uintptr_t base, uint32_t offset)
{
    void **hdr = reinterpret_cast<void **>(base + offset);
    hdr[0] = nullptr;
    hdr[1] = nullptr;
    hdr[2] = hdr;
    hdr[3] = hdr;
    hdr[4] = nullptr;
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
    g4_std_compat::string_assign(self + 4, "NOT_LOCALIZED_SHAREDMSG_PICTURE_URL", 0x23u);
    g4_std_compat::string_assign(self + 3, "NOT_LOCALIZED_SHAREDMSG_TITLE", 0x1Du);
    g4_std_compat::string_assign(self + 6, "NOT_LOCALIZED_SHAREDMSG_ACTION", 0x1Eu);
    uint32_t *postSlot = self + 1;
    if (a3 != 0)
        g4_std_compat::string_assign(postSlot, &unk_1B15112, 0);
    else
        g4_std_compat::string_assign(postSlot, "NOT_LOCALIZED_SHAREDMSG_POST", 0x1Cu);

    char *tmpKey = nullptr;
    int tmpStr = 0;
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&tmpKey), const_cast<char *>("#PLAYERNAME#"));
    g4_std::string::construct_copy(&tmpStr, postSlot);
    while (true)
    {
        int pos = g4_std_compat::string_find(&tmpStr, tmpKey, 0, *(reinterpret_cast<uint32_t *>(tmpKey) - 3));
        if (pos == -1)
            break;
        sub_193A9B0(reinterpret_cast<const void **>(&tmpStr), pos, *(reinterpret_cast<uint32_t *>(tmpKey) - 3), static_cast<int *>(*a4), *(reinterpret_cast<uint32_t *>(*a4) - 3));
    }
    g4_std::string::assign_str(postSlot, &tmpStr);
    const char *url = "http://tinyurl.com/8a6z2dl";
    g4_std::string::Destroy(&tmpStr);
    g4_std::string::Destroy(&tmpKey);
    if (static_cast<uint8_t>(sub_B9E810()) == 0)
        url = "http://tinyurl.com/72ry86r";
    g4_std_compat::string_assign(self + 2, url, 0x1Au);

    char buf[540];
    std::sprintf(buf, "<a href=\"%s\">%s</a>", url, "NOT_LOCALIZED_SHAREDMSG_POST");
    void *htmlStr = nullptr;
    char *key2 = nullptr;
    int tmpStr2 = 0;
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&htmlStr), buf);
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&key2), const_cast<char *>("#GAMELINK_GAMETITLE#"));
    g4_std::string::construct_copy(&tmpStr2, postSlot);
    while (true)
    {
        int pos = g4_std_compat::string_find(&tmpStr2, key2, 0, *(reinterpret_cast<uint32_t *>(key2) - 3));
        if (pos == -1)
            break;
        sub_193A9B0(reinterpret_cast<const void **>(&tmpStr2), pos, *(reinterpret_cast<uint32_t *>(key2) - 3), static_cast<int *>(htmlStr), *(reinterpret_cast<uint32_t *>(htmlStr) - 3));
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
    *reinterpret_cast<void **>(base + 332) = &unk_213B814;
    sub_A73270(reinterpret_cast<uint32_t *>(base + 264), reinterpret_cast<__m128i *>(this));
    for (int i = 0; i < 10; ++i)
    {
        int32_t *slot = reinterpret_cast<int32_t *>(base + 336 + 8 * i);
        slot[0] = 0;
        slot[1] = 0;
    }
    const int32_t val = *reinterpret_cast<int32_t *>(dword_20D97F0 + 24);
    *reinterpret_cast<int32_t *>(base + 340) = 0;
    *reinterpret_cast<int32_t *>(base + 336) = val;
}

uint8_t *OfflineStoreManager::vslot0_onTimer()
{
    return sub_565620(this);
}

// Binary VA: 0x54eed0 (nop)
void OfflineStoreManager::vslot1_nop()
{
}

// Binary VA: 0x574d30 (D1) / 0x574e60 (D0)
OfflineStoreManager::~OfflineStoreManager()
{
    auto *base = reinterpret_cast<uint8_t *>(this);
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(base + 332));
    sub_A3C1F0(reinterpret_cast<uint32_t *>(base + 256));
    for (int i = 9; i >= 0; --i)
    {
        auto *root = *reinterpret_cast<DynamicPricingTreeNode **>(base + 4 + 24 * i + 8);
        eraseDynamicPricingNodes(root);
    }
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
    return sub_566610(this);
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
        *reinterpret_cast<void **>(base + 124));
    g4_std::Rb_tree_pair_int_vector_RewardIn_8dc0e7::M_erase(
        static_cast<int>(base + 92),
        *reinterpret_cast<void **>(base + 100));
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
    *reinterpret_cast<void **>(base + 4) = reinterpret_cast<void *>(base + 4);
    *reinterpret_cast<void **>(base + 8) = reinterpret_cast<void *>(base + 4);
    *reinterpret_cast<void **>(base + 12) = reinterpret_cast<void *>(base + 12);
    *reinterpret_cast<void **>(base + 16) = reinterpret_cast<void *>(base + 12);
    for (uint32_t off = 20; off <= 44; off += 4)
        *reinterpret_cast<uint32_t *>(base + off) = 0;
    *reinterpret_cast<void **>(base + 56) = &unk_213B814;
    *reinterpret_cast<void **>(base + 60) = &unk_213B814;
    *reinterpret_cast<void **>(base + 64) = &unk_213B814;
    *reinterpret_cast<uint32_t *>(base + 48) = 0;
    *reinterpret_cast<uint8_t *>(base + 52) = 0;
    *reinterpret_cast<int32_t *>(base + 68) = -1;
    *reinterpret_cast<int32_t *>(base + 72) = -1;
    *reinterpret_cast<int32_t *>(base + 76) = -1;
    *reinterpret_cast<uint8_t *>(base + 80) = 0;
    *reinterpret_cast<uint32_t *>(base + 84) = 0;
    Json::Value::Construct(reinterpret_cast<Json::Value::Self *>(base + 88), 0u);
    initRbTreeAt(base, 108);
    *reinterpret_cast<uint32_t *>(base + 128) = 0;
    *reinterpret_cast<uint32_t *>(base + 132) = 0;
    *reinterpret_cast<uint32_t *>(base + 136) = 0;
    for (uint32_t off = 144; off <= 172; off += 4)
        *reinterpret_cast<uint32_t *>(base + off) = 0;
    *reinterpret_cast<uint32_t *>(base + 140) = 8;
    const uintptr_t mapMem = static_cast<uintptr_t>(opNew(0x20u));
    const uint32_t mapSz = *reinterpret_cast<uint32_t *>(base + 140);
    *reinterpret_cast<void **>(base + 136) = reinterpret_cast<void *>(mapMem);
    int *midNode = reinterpret_cast<int *>(mapMem + ((2 * mapSz - 2) & 0xFFFFFFFCu));
    *midNode = opNew(0x200u);
    *reinterpret_cast<void **>(base + 156) = midNode;
    const uint32_t buf = static_cast<uint32_t>(*midNode);
    *reinterpret_cast<void **>(base + 172) = midNode;
    *reinterpret_cast<uint32_t *>(base + 148) = buf;
    *reinterpret_cast<uint32_t *>(base + 152) = buf + 512;
    *reinterpret_cast<uint32_t *>(base + 144) = buf;
    *reinterpret_cast<uint32_t *>(base + 164) = buf;
    *reinterpret_cast<uint32_t *>(base + 160) = buf;
    *reinterpret_cast<uint32_t *>(base + 168) = buf + 512;
    *reinterpret_cast<void **>(base + 200) = &unk_213B814;
    initRbTreeAt(base, 180);
    glf::Mutex::Construct(reinterpret_cast<pthread_mutex_t **>(base + 204), 0);

    char *saveFolder = AndroidOS_GetSaveFolder();
    int tmp[8];
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(tmp) + 1), saveFolder);
    g4_std::string::assign_str(reinterpret_cast<size_t **>(base + 200), reinterpret_cast<size_t **>(reinterpret_cast<char *>(tmp) + 1));
    g4_std::string::Destroy(reinterpret_cast<char *>(tmp) + 1);
    g4_std::string::append(reinterpret_cast<size_t **>(base + 200), const_cast<char *>("/avatars"), 8u);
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
    void **vecEnd = *reinterpret_cast<void ***>(base + 24);
    void **vecBegin = *reinterpret_cast<void ***>(base + 20);
    if (vecEnd != vecBegin)
    {
        size_t idx = 0;
        while (true)
        {
            uint8_t *entry = static_cast<uint8_t *>(vecBegin[idx]);
            if (entry != nullptr)
            {
                void **aEnd = *reinterpret_cast<void ***>(entry + 20);
                void **aBegin = *reinterpret_cast<void ***>(entry + 16);
                if (aEnd != aBegin)
                {
                    size_t j = 0;
                    while (true)
                    {
                        void *ptr = aBegin[j];
                        if (ptr != nullptr)
                        {
                            G4_VCALL<void>(ptr, 4);
                            aBegin = *reinterpret_cast<void ***>(entry + 16);
                            aEnd = *reinterpret_cast<void ***>(entry + 20);
                        }
                        if (++j >= static_cast<size_t>(aEnd - aBegin))
                            break;
                    }
                }
                void **bEnd = *reinterpret_cast<void ***>(entry + 32);
                void **bBegin = *reinterpret_cast<void ***>(entry + 28);
                if (bEnd != bBegin)
                {
                    size_t j = 0;
                    while (true)
                    {
                        void *ptr = bBegin[j];
                        if (ptr != nullptr)
                        {
                            G4_VCALL<void>(ptr, 4);
                            bBegin = *reinterpret_cast<void ***>(entry + 28);
                            bEnd = *reinterpret_cast<void ***>(entry + 32);
                        }
                        if (++j >= static_cast<size_t>(bEnd - bBegin))
                            break;
                    }
                    aBegin = *reinterpret_cast<void ***>(entry + 16);
                }
                *reinterpret_cast<void ***>(entry + 20) = aBegin;
                *reinterpret_cast<void ***>(entry + 32) = bBegin;
                g4_std::string::Destroy(reinterpret_cast<uint32_t *>(entry + 40));
                if (*reinterpret_cast<void **>(entry + 28) != nullptr)
                    opDelete(*reinterpret_cast<void **>(entry + 28));
                if (*reinterpret_cast<void **>(entry + 16) != nullptr)
                    opDelete(*reinterpret_cast<void **>(entry + 16));
                g4_std::string::Destroy(reinterpret_cast<uint32_t *>(entry + 12));
                g4_std::string::Destroy(reinterpret_cast<uint32_t *>(entry + 8));
                g4_std::string::Destroy(reinterpret_cast<uint32_t *>(entry + 4));
                g4_std::string::Destroy(reinterpret_cast<uint32_t *>(entry));
                opDelete(entry);
                vecBegin = *reinterpret_cast<void ***>(base + 20);
                vecEnd = *reinterpret_cast<void ***>(base + 24);
            }
            if (++idx >= static_cast<size_t>(vecEnd - vecBegin))
                break;
        }
    }
    *reinterpret_cast<void ***>(base + 24) = vecBegin;

    void *subObj = *reinterpret_cast<void **>(base + 48);
    if (subObj != nullptr)
    {
        sub_59D4A0(subObj);
        opDelete(subObj);
    }
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(base + 204));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(base + 200));
    g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
        static_cast<int>(base + 176),
        *reinterpret_cast<uint32_t **>(base + 184));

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
        *reinterpret_cast<void **>(base + 112));
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(base + 88));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(base + 64));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(base + 60));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(base + 56));
    if (*reinterpret_cast<uint32_t *>(base + 32) != 0)
        opDelete(*reinterpret_cast<void **>(base + 32));
    if (*reinterpret_cast<uint32_t *>(base + 20) != 0)
        opDelete(*reinterpret_cast<void **>(base + 20));

    uint32_t *list12 = *reinterpret_cast<uint32_t **>(base + 12);
    while (list12 != reinterpret_cast<uint32_t *>(base + 12))
    {
        uint32_t *next = *reinterpret_cast<uint32_t **>(list12);
        Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(list12 + 2));
        opDelete(list12);
        list12 = next;
    }
    uint32_t *list4 = *reinterpret_cast<uint32_t **>(base + 4);
    while (list4 != reinterpret_cast<uint32_t *>(base + 4))
    {
        uint32_t *next = *reinterpret_cast<uint32_t **>(list4);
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
        *reinterpret_cast<void **>(slot + 52) = &unk_213B814;
        *reinterpret_cast<int32_t *>(slot + 56) = -1;
        *reinterpret_cast<uint32_t *>(slot + 60) = 0;
        *reinterpret_cast<uint32_t *>(slot + 64) = 0;
        *reinterpret_cast<uint8_t *>(slot + 68) = 0;
        *reinterpret_cast<uint8_t *>(slot + 69) = 0;
        *reinterpret_cast<uint8_t *>(slot + 70) = 0;
        g4_std::string::construct_from_cstr(
            reinterpret_cast<uint32_t *>(slot + 72),
            reinterpret_cast<char *>(&unk_1B15112));
        *reinterpret_cast<uint8_t *>(slot + 76) = 0;
        *reinterpret_cast<uint32_t *>(slot + 80) = 0;
        *reinterpret_cast<uint32_t *>(slot + 84) = 0;
        *reinterpret_cast<uint8_t *>(slot + 88) = 0;
        *reinterpret_cast<uint8_t *>(slot + 89) = 0;
        *reinterpret_cast<uint8_t *>(slot + 90) = 0;
        *reinterpret_cast<int32_t *>(slot + 92) = -1;
        *reinterpret_cast<uint32_t *>(slot + 96) = 0;
        *reinterpret_cast<uint32_t *>(slot + 100) = 0;
        *reinterpret_cast<void **>(slot + 104) = &unk_213B814;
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
    glf::Mutex::Construct(reinterpret_cast<pthread_mutex_t **>(base + 1108), 0);
    glf::Mutex::Construct(reinterpret_cast<pthread_mutex_t **>(base + 1112), 0);

    for (int i = 0; i < 9; ++i)
        *reinterpret_cast<void **>(base + 4u + 120u * static_cast<uint32_t>(i)) = this;
}

// Binary VA: 0x573a50 (D1) / 0x573d90 (D0)
ClanServiceManager::~ClanServiceManager()
{
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    auto *conn = *reinterpret_cast<glwebtools::UrlConnection::Self **>(self + 271);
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

        char *itemEnd = *reinterpret_cast<char **>(slotEnd - 76);
        for (char *j = *reinterpret_cast<char **>(slotEnd - 80); itemEnd != j; j += 120)
        {
            sub_545FA0(j + 48);
            g4_std::string::Destroy(j + 44);
            g4_std::string::Destroy(j + 40);
            g4_std::string::Destroy(j + 28);
            g4_std::string::Destroy(j + 24);
            g4_std::string::Destroy(j + 20);
            g4_std::string::Destroy(j + 16);
        }
        if (*reinterpret_cast<uint32_t *>(slotEnd - 80) != 0)
            sub_4EB870(*reinterpret_cast<uint32_t *>(slotEnd - 80));

        std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
            static_cast<int>(reinterpret_cast<uintptr_t>(slotEnd - 104)),
            *reinterpret_cast<void **>(slotEnd - 96));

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

    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(base + 68), reinterpret_cast<char *>(&unk_1B15112));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(base + 72), reinterpret_cast<char *>(&unk_1B15112));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(base + 76), reinterpret_cast<char *>(&unk_1B15112));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(base + 80), const_cast<char *>("Fadecut"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(base + 84), const_cast<char *>("Torso_nude"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(base + 88), const_cast<char *>("Legs_boxer"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(base + 92), reinterpret_cast<char *>(&unk_1B15112));
    *reinterpret_cast<uint32_t *>(base + 96) = 0;
    *reinterpret_cast<int32_t *>(base + 100) = -1;
    *reinterpret_cast<int32_t *>(base + 104) = -1;
    *reinterpret_cast<int32_t *>(base + 108) = -1;
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(base + 112), reinterpret_cast<char *>(&unk_1B15112));
}

// Inlined copy constructor (TU02 sub_574790 / TU09 sub_71A460)
OnlinePlayerProfile::OnlinePlayerProfile(const OnlinePlayerProfile &other)
    : OnlineProfileBase()
{
    const uintptr_t dst = reinterpret_cast<uintptr_t>(this);
    const uintptr_t src = reinterpret_cast<uintptr_t>(&other);
    g4_std::string::construct_copy(reinterpret_cast<size_t **>(dst + 12), reinterpret_cast<size_t **>(src + 12));
    g4_std::string::construct_copy(reinterpret_cast<size_t **>(dst + 16), reinterpret_cast<size_t **>(src + 16));
    *reinterpret_cast<uint8_t *>(dst + 20) = *reinterpret_cast<const uint8_t *>(src + 20);
    g4_std::string::construct_copy(reinterpret_cast<size_t **>(dst + 24), reinterpret_cast<size_t **>(src + 24));
    g4_std::string::construct_copy(reinterpret_cast<size_t **>(dst + 28), reinterpret_cast<size_t **>(src + 28));
    *reinterpret_cast<uint32_t *>(dst + 32) = *reinterpret_cast<const uint32_t *>(src + 32);
    *reinterpret_cast<uint32_t *>(dst + 36) = *reinterpret_cast<const uint32_t *>(src + 36);
    *reinterpret_cast<uint32_t *>(dst + 40) = *reinterpret_cast<const uint32_t *>(src + 40);
    sub_59D040(reinterpret_cast<void *>(dst + 44), reinterpret_cast<const void *>(src + 44));
    g4_std::string::assign_str(reinterpret_cast<size_t **>(dst + 4), reinterpret_cast<size_t **>(src + 4));
}

// Binary VA: 0x59d130 (D1) / 0x59d1b0 (D0)
// NOTE: C++ automatically chains ~OnlineProfileBase() to destroy m_str08 and m_str04.
OnlinePlayerProfile::~OnlinePlayerProfile()
{
    sub_545FA0(reinterpret_cast<uint8_t *>(this) + 44);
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
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(base + 8), const_cast<char *>("crmGameConfig.json"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(base + 12), const_cast<char *>("vipStatus.save"));

    initRbTreeAt(base, 20);
    initRbTreeAt(base, 44);
    *reinterpret_cast<uint32_t *>(base + 64) = 0;
    *reinterpret_cast<uint32_t *>(base + 68) = 0;
    *reinterpret_cast<void **>(base + 72) = &dword_213B814;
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
    g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(reinterpret_cast<const void *>(base + 312), *reinterpret_cast<uint32_t **>(base + 320));
    g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(reinterpret_cast<const void *>(base + 288), *reinterpret_cast<uint32_t **>(base + 296));
    g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(reinterpret_cast<const void *>(base + 264), *reinterpret_cast<uint32_t **>(base + 272));
    g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(reinterpret_cast<const void *>(base + 240), *reinterpret_cast<uint32_t **>(base + 248));
    g4_std::Rb_tree_string_pair_string_const_d5a7e2::M_erase(reinterpret_cast<const void *>(base + 216), *reinterpret_cast<uint32_t **>(base + 224));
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

    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(base + 72));
    g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(reinterpret_cast<const void *>(base + 40), *reinterpret_cast<uint32_t **>(base + 48));
    g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(reinterpret_cast<const void *>(base + 16), *reinterpret_cast<uint32_t **>(base + 24));
    g4_std::string::Destroy(&m_saveFile);
    g4_std::string::Destroy(&m_configFile);
}


// ============================================================================
// Moved verbatim from Game/Menu/TU22..TU38 (Stage 1 Wave 2B Move)
// ============================================================================
extern "C" void g4r_c06040(void);
extern "C" void g4r_c07850(void);
extern "C" void g4r_c07b80(void);
extern "C" void g4r_c09a90(void);
extern "C" void g4r_c0a2a0(void);
void sub_C09DC0(int a1, Json::Value::Self *a2, std::map<int,int> *a3, int a4);
void sub_C09F40(Json::Value::Self *a1, std::map<int,int> *a2, int a3);
void sub_C0A2A0(size_t a1, Json::Value::Self *a2);

// ----------------------------------------------------------------------------
// Function: sub_C05830  (binary VA: 0xc05830)
// Original: sub_C05830
// ----------------------------------------------------------------------------
int * sub_C05830(int *a1, int a2, int a3, int a4, int *a5)
{
  int v7;
  int v8;
  int v9;
  int v11;
  char v12;
  int v13;

  v7 = a2 + 4;
  v12 = 1;
  v11 = v7;
  if ( a3 == 0 && a4 != v7 )
    v12 = *a5 < (int32_t)*(uint32_t *)(a4 + 16);
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    v9 = *a5;
    *(uint32_t *)(v8 + 20) = a5[1];
    *(uint32_t *)(v8 + 16) = v9;
  }
  v13 = v8;
  sub_1904970(v12, v8, a4, v11);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C058F0  (binary VA: 0xc058f0)
// Original: sub_C058F0
// ----------------------------------------------------------------------------
int sub_C058F0(int a1, int a2, int a3, int a4)
{
  int v4;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  union { int v11; int v12; };
  int v13;
  alignas(16) int v16;
  unsigned int v17;

  v4 = a2;
  if ( a2 < (a3 - 1) / 2 )
  {
    while ( 1 )
    {
      v9 = 2 * (v4 + 1) - 1;
      v10 = a1 + 8 * v9;
      if ( *(uint32_t *)(16 * (v4 + 1) + a1 + 4) >= *(uint32_t *)(v10 + 4) )
      {
        v10 = 16 * (v4 + 1) + a1;
        v9 = 2 * (v4 + 1);
      }
      v11 = a1 + 8 * v4;
      g4_std::string::assign_str(v11, v10);
      *(uint32_t *)(v11 + 4) = *(uint32_t *)(v10 + 4);
      if ( v9 >= (a3 - 1) / 2 )
        break;
      v4 = v9;
    }
  }
  else
  {
    v9 = a2;
    v10 = a1 + 8 * a2;
  }
  if ( (a3 & 1) == 0 && v9 == (a3 - 2) / 2 )
  {
    v9 = 2 * v9 + 1;
    g4_std::string::assign_str(v10, a1 + 8 * v9);
    *(uint32_t *)(v10 + 4) = *(uint32_t *)(a1 + 8 * v9 + 4);
    v10 = a1 + 8 * v9;
  }
  g4_std::string::construct_copy(&v16, a4);
  v17 = *(uint32_t *)(a4 + 4);
  if ( v9 > a2 && *(uint32_t *)(a1 + 8 * ((v9 - 1) / 2) + 4) < v17 )
  {
    v6 = a1;
    v7 = (v9 - 1) / 2;
    do
    {
      v8 = v9;
      v10 = v6 + 8 * v7;
      v9 = v7;
      v13 = v6;
      v12 = v6 + 8 * v8;
      g4_std::string::assign_str(v12, v10);
      *(uint32_t *)(v12 + 4) = *(uint32_t *)(v10 + 4);
      v6 = v13;
      if ( a2 >= v9 )
        break;
      v7 = (v9 - 1) / 2;
    }
    while ( *(uint32_t *)(v13 + 8 * v7 + 4) < v17 );
  }
  g4_std::string::assign_str(v10, &v16);
  *(uint32_t *)(v10 + 4) = v17;
  { g4_std::string::Destroy(&v16); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_C05AA0  (binary VA: 0xc05aa0)
// Original: sub_C05AA0
// ----------------------------------------------------------------------------
int sub_C05AA0(int result, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  bool v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  union { int v13; int v14; };
  union { int v15; int v16; };
  int v17;
  int v18;
  int v19;
  alignas(8) uint8_t v21[4];
  unsigned int v22;

  v18 = result;
  if ( result != a2 )
  {
    v2 = result + 8;
    while ( a2 != v2 )
    {
      v3 = v2;
      if ( *(uint32_t *)(v2 + 4) >= *(uint32_t *)(v18 + 4) )
      {
        g4_std::string::construct_copy(v21, v2);
        v7 = *(uint32_t *)(v2 + 4) < *(uint32_t *)(v2 - 4);
        v22 = *(uint32_t *)(v2 + 4);
        v8 = v2;
        if ( v7 )
        {
          v9 = v2 - 8;
          v10 = v2 - 4;
          v16 = v2;
          while ( 1 )
          {
            v14 = v10;
            v11 = v9;
            g4_std::string::assign_str(v3, v9);
            v10 = v14;
            v12 = v9 - v16;
            v9 -= 8;
            *(uint32_t *)(v3 + 4) = *(uint32_t *)(v12 + v14 + 8);
            if ( v22 >= *(uint32_t *)(v9 + 4) )
              break;
            v3 = v11;
          }
          v8 = v11;
          v2 = v16;
        }
        v2 += 8;
        g4_std::string::assign_str(v8, v21);
        *(uint32_t *)(v8 + 4) = v22;
        g4_std::string::Destroy(v21);
      }
      else
      {
        g4_std::string::construct_copy(v21, v2);
        v22 = *(uint32_t *)(v2 + 4);
        v19 = v2 + 8;
        if ( (v2 - v18) >> 3 > 0 )
        {
          v4 = v2;
          v5 = v2 - 4;
          v17 = v2;
          v15 = v2 + 4;
          v6 = (v2 - v18) >> 3;
          do
          {
            v13 = v5;
            g4_std::string::assign_str(v4, v4 - 8);
            v5 = v13;
            --v6;
            *(uint32_t *)(v4 - v17 + v15) = *(uint32_t *)(v4 - v17 + v13);
            v4 -= 8;
          }
          while ( v6 != 0 );
        }
        g4_std::string::assign_str(v18, v21);
        *(uint32_t *)(v18 + 4) = v22;
        g4_std::string::Destroy(v21);
        v2 = v19;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C05C20  (binary VA: 0xc05c20)
// Original: sub_C05C20
// ----------------------------------------------------------------------------
int sub_C05C20(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  char v8; // bp
  int v9;
  char v11; // bp
  int v12;
  int v13;
  int v14;
  uint32_t *v16;
  uint32_t *v17;
  int v18[8];

  v4 = (uint32_t *)a2[2];
  v5 = a2 + 1;
  v17 = v5;
  if ( v4 == nullptr )
  {
    v4 = v5;
    goto LABEL_12;
  }
  v6 = *a3;
  while ( 1 )
  {
    v9 = v4[4];
    if ( v9 <= v6 )
      break;
    v7 = (uint32_t *)v4[2];
    v8 = 1;
    if ( v7 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v7;
  }
  v7 = (uint32_t *)v4[3];
  v8 = 0;
  if ( v7 != nullptr )
    goto LABEL_4;
LABEL_7:
  v16 = v4;
  if ( v8 == 0 )
  {
    if ( v9 >= v6 )
      goto LABEL_9;
LABEL_14:
    v11 = 1;
    if ( v17 != v16 )
      v11 = (int32_t)v16[4] > v6;
    v12 = opNew(0x18u);
    if ( v12 != -16 )
    {
      v13 = *a3;
      *(uint32_t *)(v12 + 20) = a3[1];
      *(uint32_t *)(v12 + 16) = v13;
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = v12;
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_C05830(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( (int32_t)v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C05D60  (binary VA: 0xc05d60)
// Original: sub_C05D60
// ----------------------------------------------------------------------------
char * sub_C05D60(int a1, unsigned int a2)
{
  uint32_t *v3;
  char *result;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  uint32_t *v8;
  unsigned int i;
  __m128i *v10;
  unsigned int v11;
  unsigned int v12;
  bool v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  uint32_t *v17;
  unsigned int v18;
  unsigned int j;
  __m128i *v20;
  unsigned int v21;
  int v22;
  int v23;
  char *v24;
  int v25;
  int v26;
  char *v27;
  char *v28;
  int v29;
  unsigned int v30;
  int v31;
  unsigned int v32;
  unsigned int v33;
  unsigned int v34;
  char *v35;
  int v36;
  uint32_t *v37;
  unsigned int v38;
  uint8_t *v39;

  v3 = *(uint32_t **)(a1 + 4);
  result = *(char **)a1;
  v39 = *(uint8_t **)(a1 + 4);
  v5 = (v39 - (uint8_t *)(result)) >> 2;
  if ( v5 < a2 )
  {
    v6 = a2 - v5;
    v38 = v6;
    if ( v6 == 0 )
      return result;
    if ( v6 <= ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v3))) >> 2 )
    {
      v7 = -((uint8_t)((uint8_t)(uintptr_t)v3 & 0xF) >> 2) & 3;
      if ( v7 > v6 )
        v7 = v6;
      if ( v7 != 0 )
      {
        v8 = v3;
        for ( i = 0; i < v7; ++i )
        {
          --v6;
          *v8++ = 0;
        }
        if ( v38 == v7 )
        {
LABEL_15:
          result = (char *)(4 * v38);
          *(uint32_t *)(a1 + 4) += 4 * v38;
          return result;
        }
      }
      else
      {
        v8 = *(uint32_t **)(a1 + 4);
      }
      v32 = v38 - v7;
      v34 = (v38 - v7) >> 2;
      v36 = 4 * v34;
      if ( 4 * v34 == 0 )
        goto LABEL_51;
      v10 = (__m128i *)&v39[4 * v7];
      v11 = 0;
      do
      {
        ++v11;
        *v10++ = g4_m128_from<__m128i>(0LL);
      }
      while ( v34 > v11 );
      v6 -= v36;
      v8 += 4 * v34;
      if ( v32 != v36 )
      {
LABEL_51:
        do
        {
          --v6;
          *v8++ = 0;
        }
        while ( v6 != 0 );
      }
      goto LABEL_15;
    }
    if ( v6 > 0x3FFFFFFF - v5 )
      sub_1900180("vector::_M_fill_insert");
    v12 = v6;
    if ( v6 < v5 )
      v12 = v5;
    v29 = -4;
    v13 = __CFADD__(v5, v12);
    v14 = v5 + v12;
    if ( v13 || v14 > 0x3FFFFFFF )
    {
      v15 = opNew(0xFFFFFFFC);
    }
    else
    {
      if ( v14 == 0 )
      {
        v35 = nullptr;
        v29 = 0;
        v15 = 0;
        goto LABEL_25;
      }
      v29 = 4 * v14;
      v15 = opNew(4 * v14);
    }
    v35 = (char *)v15;
LABEL_25:
    v16 = v38;
    v17 = (uint32_t *)(v15 + 4 * v5);
    v37 = v17;
    v18 = -((uint8_t)((uint8_t)(uintptr_t)v17 & 0xF) >> 2) & 3;
    if ( v18 > v38 )
      v18 = v38;
    if ( v18 == 0 )
      goto LABEL_52;
    for ( j = 0; j < v18; ++j )
    {
      --v16;
      *v17++ = 0;
    }
    if ( v18 != v38 )
    {
LABEL_52:
      v30 = v38 - v18;
      v33 = (v38 - v18) >> 2;
      v31 = 4 * v33;
      if ( 4 * v33 == 0 )
        goto LABEL_53;
      v20 = (__m128i *)&v37[v18];
      v21 = 0;
      do
      {
        ++v21;
        *v20++ = g4_m128_from<__m128i>(0LL);
      }
      while ( v33 > v21 );
      v16 -= v31;
      v17 += 4 * v33;
      if ( v30 != v31 )
      {
LABEL_53:
        do
        {
          --v16;
          *v17++ = 0;
        }
        while ( v16 != 0 );
      }
    }
    v22 = 0;
    v23 = (int)(uintptr_t)(&v39[-*(uint32_t *)a1]) >> 2;
    if ( v23 != 0 )
    {
      v22 = 4 * v23;
      memmove(v35, *(const void **)a1, 4 * v23);
    }
    v24 = &v35[4 * v38 + v22];
    v25 = 0;
    v26 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(v39))) >> 2;
    if ( v26 != 0 )
    {
      v25 = 4 * v26;
      v28 = v24;
      memmove(v24, v39, 4 * v26);
      v24 = v28;
    }
    v27 = &v24[v25];
    if ( *(uint32_t *)a1 != 0 )
      opDelete(*(void **)a1);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v27);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v35);
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&v35[v29]);
    return &v35[v29];
  }
  if ( v5 > a2 )
  {
    result += 4 * a2;
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C06040  (binary VA: 0xc06040)
// Original: sub_C06040
// ----------------------------------------------------------------------------
int sub_C06040(int a1, unsigned int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c06040)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C06EE0  (binary VA: 0xc06ee0)
// Original: sub_C06EE0
// ----------------------------------------------------------------------------
int * sub_C06EE0(int *result, uint32_t *a2, int a3, int *a4)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  char v13;
  union { uint32_t *v14; uint32_t *v15; };
  union { int v16; int v17; int v18; };
  int *v19;
  union { int v20; int v21; int v22; };
  alignas(8) int v23[5];

  v19 = result;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] == 0 )
      goto LABEL_19;
    v10 = a2[4];
    v22 = v10;
    if ( (int32_t)*(uint32_t *)(v10 + 16) >= *a4 )
      goto LABEL_19;
    v13 = a3 == v10;
    v11 = opNew(0x18u);
    if ( v11 != -16 )
    {
      v12 = *a4;
      *(uint32_t *)(v11 + 20) = a4[1];
      *(uint32_t *)(v11 + 16) = v12;
    }
    v18 = v11;
    sub_1904970(v13, v11, v22, a3);
    ++a2[5];
    *v19 = v18;
    return v19;
  }
  else
  {
    if ( *a4 < (int32_t)*(uint32_t *)(a3 + 16) )
    {
      if ( a3 == a2[3] )
      {
        sub_C05830(result, (int)(uintptr_t)(a2), a3, a3, a4);
        return v19;
      }
      v16 = *a4;
      v14 = a2 + 1;
      v5 = sub_1904940(a3);
      if ( v16 > (int32_t)*(uint32_t *)(v5 + 16) )
      {
        if ( *(uint32_t *)(v5 + 12) != 0 )
        {
          v6 = opNew(0x18u);
          v20 = v6;
          if ( v6 != -16 )
          {
            v7 = a4[1];
            *(uint32_t *)(v6 + 16) = *a4;
            *(uint32_t *)(v6 + 20) = v7;
          }
          sub_1904970(1, v6, a3, v14);
          ++a2[5];
          *v19 = v20;
          return v19;
        }
        sub_C05830(v19, (int)(uintptr_t)(a2), 0, v5, a4);
        return v19;
      }
LABEL_19:
      sub_C05C20((int)(uintptr_t)(v23), a2, a4);
      *v19 = v23[0];
      return v19;
    }
    if ( *a4 <= (int32_t)*(uint32_t *)(a3 + 16) )
    {
      *result = a3;
      return result;
    }
    if ( a3 == a2[4] )
      goto LABEL_26;
    v17 = *a4;
    v15 = a2 + 1;
    v21 = sub_19048E0(a3);
    if ( v17 >= (int32_t)*(uint32_t *)(v21 + 16) )
      goto LABEL_19;
    if ( *(uint32_t *)(a3 + 12) == 0 )
    {
LABEL_26:
      sub_C05830(v19, (int)(uintptr_t)(a2), 0, a3, a4);
      return v19;
    }
    v8 = opNew(0x18u);
    if ( v8 != -16 )
    {
      v9 = *a4;
      *(uint32_t *)(v8 + 20) = a4[1];
      *(uint32_t *)(v8 + 16) = v9;
    }
    sub_1904970(1, v8, v21, v15);
    ++a2[5];
    *v19 = v8;
    return v19;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C07180  (binary VA: 0xc07180)
// Original: sub_C07180
// ----------------------------------------------------------------------------
int * sub_C07180(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  size_t n;
  unsigned int v11;
  int v12;
  int v13;
  unsigned int v14;
  size_t v15;
  int v16;
  size_t v17;

  v7 = a2 + 4;
  LOBYTE(v14) = 1;
  v16 = v7;
  if ( a3 == 0 && a4 != v7 )
  {
    v15 = *(uint32_t *)(*(uint32_t *)a5 - 12);
    v17 = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    n = v15;
    if ( v17 <= v15 )
      n = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    v11 = memcmp(*(const void **)a5, *(const void **)(a4 + 16), n);
    if ( v11 == 0 )
      v11 = v15 - v17;
    v14 = v11 >> 31;
  }
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    v12 = v8;
    g4_std::string::construct_copy(v8 + 16, a5);
    v8 = v12;
    *(uint32_t *)(v12 + 20) = *(uint32_t *)(a5 + 4);
  }
  v13 = v8;
  sub_1904970(v14, v8, a4, v16);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C07290  (binary VA: 0xc07290)
// Original: sub_C07290
// ----------------------------------------------------------------------------
int * sub_C07290(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  int v9;
  size_t n;
  unsigned int v12;
  int v13;
  int v14;
  unsigned int v15;
  size_t v16;
  int v17;
  size_t v18;

  v7 = a2 + 4;
  LOBYTE(v15) = 1;
  v17 = v7;
  if ( a3 == 0 && a4 != v7 )
  {
    v16 = *(uint32_t *)(*(uint32_t *)a5 - 12);
    v18 = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    n = v16;
    if ( v18 <= v16 )
      n = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    v12 = memcmp(*(const void **)a5, *(const void **)(a4 + 16), n);
    if ( v12 == 0 )
      v12 = v16 - v18;
    v15 = v12 >> 31;
  }
  v8 = opNew(0x1Cu);
  if ( v8 != -16 )
  {
    v13 = v8;
    g4_std::string::construct_copy(v8 + 16, a5);
    v8 = v13;
    v9 = *(uint32_t *)(a5 + 4);
    *(uint32_t *)(v13 + 24) = *(uint32_t *)(a5 + 8);
    *(uint32_t *)(v13 + 20) = v9;
  }
  v14 = v8;
  sub_1904970(v15, v8, a4, v17);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v14;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C073A0  (binary VA: 0xc073a0)
// Original: sub_C073A0
// ----------------------------------------------------------------------------
int sub_C073A0(int a1, uint32_t *a2, void **a3)
{
  size_t v3;
  uint32_t *v4;
  size_t v5;
  size_t i;
  size_t v7;
  uint32_t *v8;
  size_t v9;
  size_t n;
  int v11;
  uint32_t *v12;
  int v13;
  size_t v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v19;
  int v20;
  int v21;
  void *v22;
  size_t v23;
  char v24;
  void *s1;
  union { size_t v28; size_t v29; };
  uint32_t *v30;
  int v31[8];

  v3 = a2[2];
  v4 = a2 + 1;
  v30 = v4;
  if ( v3 == 0 )
  {
    v13 = (int)(uintptr_t)(v4);
    goto LABEL_17;
  }
  s1 = *a3;
  v5 = *((uint32_t *)*a3 - 3);
  for ( i = v3; ; i = v7 )
  {
    v8 = *(uint32_t **)(i + 16);
    v9 = *(v8 - 3);
    n = v9;
    v23 = i;
    if ( v5 <= v9 )
      n = v5;
    v28 = n;
    v11 = memcmp(s1, *(const void **)(i + 16), n);
    if ( v11 == 0 )
      v11 = v5 - v9;
    if ( v11 >= 0 )
      break;
    v7 = *(uint32_t *)(v23 + 8);
    v24 = 1;
    if ( v7 == 0 )
      goto LABEL_11;
LABEL_4:
    ;
  }
  v7 = *(uint32_t *)(v23 + 12);
  v24 = 0;
  if ( v7 != 0 )
    goto LABEL_4;
LABEL_11:
  v12 = v8;
  v13 = v23;
  v14 = v28;
  v15 = v12;
  v29 = v23;
  if ( v24 == 0 )
    goto LABEL_12;
LABEL_17:
  if ( a2[3] == v13 )
  {
    sub_C07290(v31, (int)(uintptr_t)(a2), 0, v13, (int)(uintptr_t)(a3));
    *(uint32_t *)a1 = v31[0];
    *(uint8_t *)(a1 + 4) = 1;
    return a1;
  }
  else
  {
    v19 = sub_19048F0(v13);
    v15 = *(uint32_t **)(v19 + 16);
    v29 = v13;
    v13 = v19;
    v9 = *(v15 - 3);
    s1 = *a3;
    v5 = *((uint32_t *)*a3 - 3);
    v14 = v5;
    if ( v9 <= v5 )
      v14 = *(v15 - 3);
LABEL_12:
    v16 = memcmp(v15, s1, v14);
    v17 = v9 - v5;
    if ( v16 != 0 )
      v17 = v16;
    if ( v17 < 0 )
    {
      LOBYTE(v20) = 1;
      if ( v30 != (uint32_t *)v29 )
        v20 = g4_std::string::compare_str(a3, v29 + 16) >> 31;
      v21 = opNew(0x1Cu);
      if ( v21 != -16 )
      {
        g4_std::string::construct_copy(v21 + 16, a3);
        v22 = a3[1];
        *(uint32_t *)(v21 + 24) = (uint32_t)(uintptr_t)(a3[2]);
        *(uint32_t *)(v21 + 20) = (uint32_t)(uintptr_t)(v22);
      }
      sub_1904970(v20, v21, v29, v30);
      ++a2[5];
      *(uint32_t *)a1 = v21;
      *(uint8_t *)(a1 + 4) = 1;
      return a1;
    }
    else
    {
      *(uint32_t *)a1 = v13;
      *(uint8_t *)(a1 + 4) = 0;
      return a1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C07590  (binary VA: 0xc07590)
// Original: sub_C07590
// ----------------------------------------------------------------------------
int sub_C07590(uint32_t *a1, void **a2)
{
  int result;
  int v3;
  size_t v4;
  size_t v5;
  size_t n;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  bool v17;
  int v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  int v23;
  void *s2;
  uint32_t *v25;
  int v26;
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; uint32_t *_m; } _s1;
  } _g4_u0;
  int &v27 = _g4_u0._m0;
  uint32_t *&v28 = _g4_u0._s1._m;
  alignas(8) int v29[9];

  result = 0;
  v3 = a1[6];
  if ( v3 != 0 )
  {
    v25 = a1 + 5;
    s2 = *a2;
    v4 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        n = v5;
        if ( v4 <= v5 )
          n = v4;
        v7 = v5 - v4;
        v8 = memcmp(*(const void **)(v3 + 16), s2, n);
        if ( v8 != 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v25 = (uint32_t *)v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_10;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_10:
    if ( a1 + 5 == v25 )
      return 0;
    v9 = *(uint32_t *)(v25[4] - 12);
    v10 = v9;
    if ( v4 <= v9 )
      v10 = v4;
    v11 = v4 - v9;
    v12 = memcmp(s2, (const void *)v25[4], v10);
    if ( v12 != 0 )
      v11 = v12;
    result = 0;
    if ( v11 >= 0 )
    {
      v13 = sub_8F0680();
      sub_8F5CD0(&v27, v13);
      v14 = sub_C04770(v27);
      v15 = v28;
      v16 = v14;
      if ( v28 != nullptr
        && (v17 = v28[1] == 1, --v28[1], v17)
        && (G4_VCALL<void>(v15, 8), v17 = v15[2] == 1, --v15[2], v17) )
      {
        G4_VCALL<void>(v15, 12);
        v18 = 1;
        if ( v16 <= 0 )
          return v25[5] * v18;
      }
      else
      {
        v18 = 1;
        if ( v16 <= 0 )
          return v25[5] * v18;
      }
      v19 = (uint32_t *)a1[74];
      if ( v19 != nullptr )
      {
        v20 = (uint32_t *)a1[74];
        v21 = a1 + 73;
        v22 = a1 + 73;
        do
        {
          while ( v16 <= (int32_t)v20[4] )
          {
            v22 = v20;
            v20 = (uint32_t *)v20[2];
            if ( v20 == nullptr )
              goto LABEL_24;
          }
          v20 = (uint32_t *)v20[3];
        }
        while ( v20 != nullptr );
LABEL_24:
        v18 = 1;
        if ( v21 != v22 && v16 >= (int32_t)v22[4] )
        {
          v23 = (int)(uintptr_t)(a1 + 73);
          do
          {
            while ( v16 <= (int32_t)v19[4] )
            {
              v23 = (int)(uintptr_t)(v19);
              v19 = (uint32_t *)v19[2];
              if ( v19 == nullptr )
                goto LABEL_30;
            }
            v19 = (uint32_t *)v19[3];
          }
          while ( v19 != nullptr );
LABEL_30:
          if ( v21 == (uint32_t *)v23 || v16 < (int32_t)*(uint32_t *)(v23 + 16) )
          {
            v29[0] = v16;
            v29[1] = 0;
            sub_C06EE0(&v26, a1 + 72, v23, v29);
            v23 = v26;
          }
          v18 = *(uint32_t *)(v23 + 20);
        }
      }
      return v25[5] * v18;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C07780  (binary VA: 0xc07780)
// Original: sub_C07780
// ----------------------------------------------------------------------------
int sub_C07780(int a1, void **a2)
{
  int result;
  int v3;
  size_t v4;
  size_t n;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  void *s2;
  int v14;

  result = 0;
  v3 = *(uint32_t *)(a1 + 48);
  if ( v3 != 0 )
  {
    v14 = a1 + 44;
    s2 = *a2;
    v4 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        n = v4;
        v6 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        if ( v6 <= v4 )
          n = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        v7 = v6 - v4;
        v8 = memcmp(*(const void **)(v3 + 16), s2, n);
        if ( v8 != 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v14 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_10;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_10:
    if ( a1 + 44 == v14 )
    {
      return 0;
    }
    else
    {
      v9 = v4;
      v10 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
      if ( v10 <= v4 )
        v9 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
      v11 = v4 - v10;
      v12 = memcmp(s2, *(const void **)(v14 + 16), v9);
      if ( v12 != 0 )
        v11 = v12;
      result = 0;
      if ( v11 >= 0 )
        return *(uint32_t *)(v14 + 20);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C07850  (binary VA: 0xc07850)
// Original: sub_C07850
// ----------------------------------------------------------------------------
int sub_C07850(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c07850)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C07910  (binary VA: 0xc07910)
// Original: sub_C07910
// ----------------------------------------------------------------------------
int sub_C07910(uint32_t *a1)
{
  int v1;
  int v2;
  uint32_t *v3;
  int v4;
  bool v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  int v12;
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; uint32_t *_m; } _s1;
  } _g4_u0;
  int &v13 = _g4_u0._m0;
  uint32_t *&v14 = _g4_u0._s1._m;
  alignas(8) int v15[9];

  v1 = sub_8F0680();
  sub_8F5CD0(&v13, v1);
  v2 = sub_C04770(v13);
  v3 = v14;
  v4 = v2;
  if ( v14 != nullptr )
  {
    v5 = v14[1]-- == 1;
    if ( v5 )
    {
      G4_VCALL<void>(v3, 8);
      v5 = v3[2]-- == 1;
      if ( v5 )
        G4_VCALL<void>(v3, 12);
    }
  }
  v6 = 1;
  if ( v4 > 0 )
  {
    v7 = (uint32_t *)a1[68];
    if ( v7 != nullptr )
    {
      v8 = a1 + 67;
      v6 = a1[68];
      v9 = a1 + 67;
      do
      {
        while ( v4 <= (int32_t)*(uint32_t *)(v6 + 16) )
        {
          v9 = (uint32_t *)v6;
          v6 = *(uint32_t *)(v6 + 8);
          if ( v6 == 0 )
            goto LABEL_9;
        }
        v6 = *(uint32_t *)(v6 + 12);
      }
      while ( v6 != 0 );
LABEL_9:
      if ( v9 == v8 )
      {
        v6 = 1;
      }
      else
      {
        LOBYTE(v6) = 1;
        if ( v4 >= (int32_t)v9[4] )
        {
          v10 = (int)(uintptr_t)(a1 + 67);
          do
          {
            while ( v4 <= (int32_t)v7[4] )
            {
              v10 = (int)(uintptr_t)(v7);
              v7 = (uint32_t *)v7[2];
              if ( v7 == nullptr )
                goto LABEL_15;
            }
            v7 = (uint32_t *)v7[3];
          }
          while ( v7 != nullptr );
LABEL_15:
          if ( v8 == (uint32_t *)v10 || v4 < (int32_t)*(uint32_t *)(v10 + 16) )
          {
            v15[0] = v4;
            v15[1] = 0;
            sub_C06EE0(&v12, a1 + 66, v10, v15);
            v10 = v12;
          }
          v6 = *(uint32_t *)(v10 + 20);
        }
      }
    }
  }
  return v6 * a1[17];
}

// ----------------------------------------------------------------------------
// Function: sub_C07A50  (binary VA: 0xc07a50)
// Original: sub_C07A50
// ----------------------------------------------------------------------------
uint32_t * sub_C07A50(uint32_t *a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7[3];
  alignas(8) int v8[5];

  result = nullptr;
  if ( a2 > 0 )
  {
    v3 = (uint32_t *)a1[80];
    if ( v3 != nullptr )
    {
      v4 = a1 + 79;
      result = (uint32_t *)a1[80];
      v5 = a1 + 79;
      do
      {
        while ( (int32_t)result[4] >= a2 )
        {
          v5 = result;
          result = (uint32_t *)result[2];
          if ( result == nullptr )
            goto LABEL_7;
        }
        result = (uint32_t *)result[3];
      }
      while ( result != nullptr );
LABEL_7:
      if ( v4 == v5 )
      {
        return nullptr;
      }
      else if ( (int32_t)v5[4] <= a2 )
      {
        v6 = (int)(uintptr_t)(a1 + 79);
        do
        {
          while ( (int32_t)v3[4] >= a2 )
          {
            v6 = (int)(uintptr_t)(v3);
            v3 = (uint32_t *)v3[2];
            if ( v3 == nullptr )
              goto LABEL_13;
          }
          v3 = (uint32_t *)v3[3];
        }
        while ( v3 != nullptr );
LABEL_13:
        if ( v4 == (uint32_t *)v6 || (int32_t)*(uint32_t *)(v6 + 16) > a2 )
        {
          v8[0] = a2;
          v8[1] = 0;
          sub_C06EE0(v7, a1 + 78, v6, v8);
          v6 = v7[0];
        }
        return *(uint32_t **)(v6 + 20);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C07B10  (binary VA: 0xc07b10)
// Original: sub_C07B10
// ----------------------------------------------------------------------------
int sub_C07B10(uint32_t *a1, unsigned int a2)
{
  int result;

  if ( a2 >= a1[19] )
  {
    result = 0;
    if ( a2 < a1[20] )
      return result;
LABEL_6:
    result = 1;
    if ( a2 < a1[21] )
      return result;
    return 3 - (a2 < a1[22]);
  }
  if ( a2 >= a1[20] )
    goto LABEL_6;
  if ( a1[21] > a2 )
    return 3;
  return 3 - (a2 < a1[22]);
}

// ----------------------------------------------------------------------------
// Function: sub_C07B60  (binary VA: 0xc07b60)
// Original: sub_C07B60
// ----------------------------------------------------------------------------
int sub_C07B60(int a1, unsigned int a2)
{
  if ( a2 <= 3 )
    return *(uint32_t *)(a1 + 4 * a2 + 76);
  else
    return *(uint32_t *)(a1 + 76);
}

// ----------------------------------------------------------------------------
// Function: sub_C07B80  (binary VA: 0xc07b80)
// Original: sub_C07B80
// ----------------------------------------------------------------------------
int sub_C07B80(int a1, int a2, unsigned int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c07b80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C08070  (binary VA: 0xc08070)
// Original: sub_C08070
// ----------------------------------------------------------------------------
int sub_C08070(int a1, int a2, int a3)
{
  int v3;

  v3 = *(uint32_t *)(a1 + 204);
  if ( a3 + 1 > (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 208) - v3)) >> 2) )
  {
    sub_C05D60(a1 + 204, a3 + 1);
    v3 = *(uint32_t *)(a1 + 204);
  }
  *(uint32_t *)(v3 + 4 * a3) = a2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_C08110  (binary VA: 0xc08110)
// Original: sub_C08110
// ----------------------------------------------------------------------------
int sub_C08110(int a1)
{
  int *v1;
  char v2;
  int result;
  int *v4;

  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    sub_A3F880((int)(uintptr_t)(&dword_20D1300));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D1304 == 0 )
    v1 = (int *)(&dword_20D1300);
  v2 = sub_A41690((int)(uintptr_t)(v1));
  result = -1;
  if ( v2 != 0 )
  {
    if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      sub_A3F880((int)(uintptr_t)(&dword_20D1300));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D1304 == 0 )
      v4 = (int *)(&dword_20D1300);
    return sub_A41350((int)(uintptr_t)(v4)) - *(uint32_t *)(a1 + 344);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C08240  (binary VA: 0xc08240)
// Original: sub_C08240
// ----------------------------------------------------------------------------
int sub_C08240(int a1)
{
  char v1;
  char v2;
  int v4;
  char v5;
  uint32_t *v6;
  char v7;
  int *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint8_t v13;
  char v14;
  char v15;
  char v16;
  char v17;
  char v18;
  char v19;
  char v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  struct alignas(4) ReaderHdr {
    int (**vtable)(int);
    int tag;
    int size;
  } hdr;
  struct alignas(4) ReaderVal {
    uint32_t hdr[3];
    int val;
  } rval;
  uint32_t v30[4];
  int v31[19];

  (new (((void *)(uintptr_t)((int)(uintptr_t)(v31)))) FileStream(((const char *)(uintptr_t)(*(char **)(a1 + 12))), static_cast<int>(129)));
  v1 = ((const FileStream *)(uintptr_t)(v31))->IsValid();
  v2 = 0;
  if ( v1 == 0 )
    goto LABEL_2;
  sub_C21360(v30, v31, 0);
  sub_6E4630(a1, v30);
  v4 = ((FileStream *)(uintptr_t)(v31))->Size();
  v5 = 0;
  if ( v4 <= 0 )
    goto LABEL_17;
  hdr.vtable = (int (**)(int))(uintptr_t)(&off_2058860);
  while ( (uint8_t)sub_6E46B0(a1, &hdr) != 0 )
  {
    if ( hdr.tag == 2 )
    {
      rval.hdr[0] = (uint32_t)(uintptr_t)(&off_2058880);
      v5 = sub_6E4750(a1, &rval);
      if ( v5 != 0 )
      {
        v9 = *(uint32_t *)(a1 + 204);
        v23 = rval.val;
        if ( (unsigned int)(*(uint32_t *)(a1 + 208) - v9) <= 7 )
        {
          v17 = v5;
          sub_C05D60(a1 + 204, 2u);
          v9 = *(uint32_t *)(a1 + 204);
          v5 = v17;
        }
        *(uint32_t *)(v9 + 4) = v23;
      }
      goto LABEL_15;
    }
    if ( hdr.tag > 2 )
    {
      if ( hdr.tag == 4 )
      {
        rval.hdr[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v5 = sub_6E4750(a1, &rval);
        if ( v5 != 0 )
        {
          v11 = *(uint32_t *)(a1 + 204);
          v25 = rval.val;
          if ( (unsigned int)(*(uint32_t *)(a1 + 208) - v11) <= 0xF )
          {
            v19 = v5;
            sub_C05D60(a1 + 204, 4u);
            v11 = *(uint32_t *)(a1 + 204);
            v5 = v19;
          }
          *(uint32_t *)(v11 + 12) = v25;
        }
        goto LABEL_15;
      }
      if ( hdr.tag < 4 )
      {
        rval.hdr[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v5 = sub_6E4750(a1, &rval);
        if ( v5 != 0 )
        {
          v10 = *(uint32_t *)(a1 + 204);
          v24 = rval.val;
          if ( (unsigned int)(*(uint32_t *)(a1 + 208) - v10) <= 0xB )
          {
            v18 = v5;
            sub_C05D60(a1 + 204, 3u);
            v10 = *(uint32_t *)(a1 + 204);
            v5 = v18;
          }
          *(uint32_t *)(v10 + 8) = v24;
        }
        goto LABEL_15;
      }
      if ( hdr.tag == 2989 )
        break;
    }
    else
    {
      if ( hdr.tag == 0 )
      {
        rval.hdr[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v7 = sub_6E4750(a1, &rval);
        v5 = v7;
        if ( v7 != 0 && *(uint32_t *)(a1 + 344) == -1 )
        {
          v22 = rval.val;
          if ( byte_20D12E0 == 0 )
          {
            v20 = v7;
            v12 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
            v5 = v20;
            if ( v12 != 0 )
            {
              sub_A3F880(&dword_20D1300);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
              __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
              v5 = v20;
            }
          }
          v8 = nullptr;
          v16 = v5;
          if ( byte_20D1304 == 0 )
            v8 = (int *)(&dword_20D1300);
          *(uint32_t *)(a1 + 344) = sub_A40990(v8, v22);
          v5 = v16;
        }
        goto LABEL_15;
      }
      if ( hdr.tag == 1 )
      {
        rval.hdr[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v5 = sub_6E4750(a1, &rval);
        if ( v5 != 0 )
        {
          v6 = *(uint32_t **)(a1 + 204);
          v21 = rval.val;
          if ( (unsigned int)(*(uint32_t *)(a1 + 208) - (uint32_t)(uintptr_t)(v6)) >> 2 == 0 )
          {
            v14 = v5;
            sub_C05D60(a1 + 204, 1u);
            v6 = *(uint32_t **)(a1 + 204);
            v5 = v14;
          }
          *v6 = v21;
        }
LABEL_15:
        rval.hdr[0] = (uint32_t)(uintptr_t)(&off_2058860);
        if ( v5 == 0 )
          goto LABEL_16;
      }
    }
  }
  v5 = 1;
LABEL_16:
  hdr.vtable = (int (**)(int))(uintptr_t)(&off_2058860);
LABEL_17:
  v15 = v5;
  sub_6E4630(a1, 0);
  ((FileStream *)(uintptr_t)(v31))->Close();
  *(uint8_t *)(a1 + 336) = 1;
  v30[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
  v2 = v15;
LABEL_2:
  v13 = v2;
  ((FileStream *)(uintptr_t)(v31))->~FileStream();
  return v13;
}

// ----------------------------------------------------------------------------
// Function: sub_C08660  (binary VA: 0xc08660)
// Original: sub_C08660
// ----------------------------------------------------------------------------
int sub_C08660(int a1)
{
  int v2;
  int *v3;
  uint32_t *v4;
  void *v5;
  int v6;
  int v7;
  uint32_t *v8;
  int v9;
  unsigned int v10;
  char *v11;
  bool v12;
  char *v13;
  uint32_t *v14;
  int v15;
  unsigned int v16;
  int v17;
  size_t v18;
  unsigned int v19;
  char *v20;
  char *v21;
  int v22;
  void *v23;
  void *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  char *v28;
  char *v29;
  uint32_t *v30;
  unsigned int v31;
  char *v32;
  char *v33;
  unsigned int v34;
  size_t v35;
  size_t v36;
  char *v37;
  unsigned int v38;
  uint8_t v39;
  uint32_t *v40;
  int v41;
  uint32_t v42[4];
  uint32_t v43[4];
  uint32_t v44[4];
  uint32_t v45[4];
  alignas(4) uint32_t v46[16];

  (new (((void *)(uintptr_t)((int)(uintptr_t)(v46)))) FileStream(((const char *)(uintptr_t)(*(char **)(a1 + 12))), static_cast<int>(178)));
  v39 = 0;
  if ( (uint8_t)((const FileStream *)(uintptr_t)(v46))->IsValid() != 0 )
  {
    sub_C21360(v42, v46, 0);
    sub_6E4630(a1, v42);
    v43[1] = 0;
    v2 = *(uint32_t *)(a1 + 344);
    v43[0] = (uint32_t)(uintptr_t)(&off_2058880);
    if ( byte_20D12E0 == 0 )
    {
      v22 = v2;
      v9 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
      v2 = v22;
      if ( v9 != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
        v2 = v22;
      }
    }
    v3 = nullptr;
    if ( byte_20D1304 == 0 )
      v3 = (int *)(&dword_20D1300);
    v43[3] = sub_A409A0(v3, v2);
    sub_6E4640(a1, v43);
    if ( (unsigned int)(*(uint32_t *)(a1 + 208) - *(uint32_t *)(a1 + 204)) <= 0xF )
      sub_C08C40(a1, 0);
    v40 = *(uint32_t **)(a1 + 204);
    v4 = (uint32_t *)opNew(4u);
    v5 = v4;
    if ( v4 != nullptr )
    {
      *v4 = *v40;
      v6 = *(uint32_t *)(a1 + 204);
      v7 = (int)(uintptr_t)(v4 + 1);
    }
    else
    {
      v6 = *(uint32_t *)(a1 + 204);
      v7 = 4;
    }
    v8 = (uint32_t *)(v6 + 4);
    v31 = (v7 - (int)(uintptr_t)(v5)) >> 2;
    if ( v31 != 0 )
    {
      v36 = 0xFFFFFFFC;
      v10 = 2 * v31;
      if ( v31 > 2 * v31 || v10 > 0x3FFFFFFF )
        goto LABEL_16;
      if ( v10 == 0 )
      {
        v36 = 0;
        v21 = nullptr;
LABEL_17:
        v33 = &v21[4 * v31];
        if ( v33 != nullptr )
          *(uint32_t *)v33 = *v8;
        if ( v31 != 0 )
        {
          v24 = v5;
          memmove(v21, v5, 4 * v31);
          v5 = v24;
        }
        v11 = v33 + 4;
        if ( v5 != nullptr )
        {
          opDelete(v5);
          v11 = v33 + 4;
        }
        v12 = &v21[v36] == v11;
        v37 = &v21[v36];
        v41 = *(uint32_t *)(a1 + 204);
        if ( !v12 )
        {
          if ( v11 != nullptr )
          {
            *((uint32_t *)v33 + 1) = *(uint32_t *)(v41 + 8);
            v41 = *(uint32_t *)(a1 + 204);
          }
          v13 = v33 + 8;
          goto LABEL_27;
        }
        v38 = (v11 - v21) >> 2;
        if ( v38 != 0 )
        {
          v35 = 0xFFFFFFFC;
          v19 = 2 * v38;
          if ( v38 > 2 * v38 || v19 > 0x3FFFFFFF )
            goto LABEL_47;
          if ( v19 == 0 )
          {
            v35 = 0;
            v20 = nullptr;
            goto LABEL_48;
          }
        }
        else
        {
          v19 = 1;
        }
        v35 = 4 * v19;
LABEL_47:
        v20 = (char *)opNew(v35);
LABEL_48:
        v32 = &v20[4 * v38];
        if ( v32 != nullptr )
          *(uint32_t *)v32 = *(uint32_t *)(v41 + 8);
        if ( v38 != 0 )
        {
          v28 = v20;
          memmove(v20, v21, 4 * v38);
          v20 = v28;
        }
        v13 = v32 + 4;
        if ( v21 != nullptr )
        {
          v29 = v20;
          opDelete(v21);
          v13 = v32 + 4;
          v20 = v29;
        }
        v21 = v20;
        v37 = &v20[v35];
        v41 = *(uint32_t *)(a1 + 204);
LABEL_27:
        if ( v13 != v37 )
        {
          if ( v13 != nullptr )
            *(uint32_t *)v13 = *(uint32_t *)(v41 + 12);
          v14 = (uint32_t *)(v21);
LABEL_31:
          v44[1] = 1;
          v44[0] = (uint32_t)(uintptr_t)(&off_2058880);
          v44[3] = *v14;
          v25 = v14;
          sub_6E4640(a1, v44);
          v44[1] = 2;
          v44[3] = v25[1];
          sub_6E4640(a1, v44);
          v44[1] = 3;
          v44[3] = v25[2];
          sub_6E4640(a1, v44);
          v44[1] = 4;
          v44[3] = v25[3];
          sub_6E4640(a1, v44);
          v44[0] = (uint32_t)(uintptr_t)(&off_2058860);
          opDelete(v25);
          v45[0] = (uint32_t)(uintptr_t)(&off_2058880);
          v45[1] = 2989;
          sub_6E4640(a1, v45);
          sub_6E4630(a1, 0);
          ((FileStream *)(uintptr_t)(v46))->Close();
          v45[0] = (uint32_t)(uintptr_t)(&off_2058860);
          v43[0] = (uint32_t)(uintptr_t)(&off_2058860);
          v42[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
          v39 = 1;
          goto LABEL_2;
        }
        v15 = (v13 - v21) >> 2;
        v16 = 1;
        v34 = v15;
        if ( v15 != 0 )
        {
          v17 = v15;
          v18 = 0xFFFFFFFC;
          v16 = 2 * v17;
          if ( v34 > v16 || v16 > 0x3FFFFFFF )
            goto LABEL_34;
          v14 = nullptr;
          if ( v16 == 0 )
            goto LABEL_35;
        }
        v18 = 4 * v16;
LABEL_34:
        v14 = (uint32_t *)opNew(v18);
LABEL_35:
        if ( &v14[v34] != nullptr )
          v14[v34] = *(uint32_t *)(v41 + 12);
        if ( v34 != 0 )
        {
          v26 = v14;
          memmove(v14, v21, 4 * v34);
          v14 = v26;
        }
        if ( v21 != nullptr )
        {
          v27 = v14;
          opDelete(v21);
          v14 = v27;
        }
        goto LABEL_31;
      }
    }
    else
    {
      v10 = 1;
    }
    v36 = 4 * v10;
LABEL_16:
    v23 = v5;
    v30 = v8;
    v21 = (char *)opNew(v36);
    v5 = v23;
    v8 = v30;
    goto LABEL_17;
  }
LABEL_2:
  ((FileStream *)(uintptr_t)(v46))->~FileStream();
  return v39;
}

// ----------------------------------------------------------------------------
// Function: sub_C08C40  (binary VA: 0xc08c40)
// Original: sub_C08C40
// ----------------------------------------------------------------------------
int sub_C08C40(int a1, char a2)
{
  int v2;
  int *v3;
  char v4;
  int v5;
  int *v6;
  int result;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  int v15;
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  int v19;
  int v20;
  uint32_t *v21;
  uint32_t *v22;
  int v23;
  int v24;
  uint32_t *v25;
  uint32_t *v26;
  int v27;
  unsigned int v28;
  size_t v29;
  char *v30;
  char *v31;
  int v32;
  int v33;
  char *v34;
  int v35;
  int v36;
  void *v37;
  char *v38;
  unsigned int v39;
  size_t v40;
  char *v41;
  size_t v42;
  int v43;
  int v44;
  char *v45;
  int v46;
  int v47;
  void *v48;
  char *v49;
  unsigned int v50;
  size_t v51;
  char *v52;
  size_t v53;
  int v54;
  int v55;
  char *v56;
  int v57;
  int v58;
  void *v59;
  char *v60;
  unsigned int v61;
  size_t v62;
  char *v63;
  size_t v64;
  int v65;
  int v66;
  char *v67;
  int v68;
  int v69;
  void *v70;
  char *v71;
  int v72;
  char *v73;
  size_t v74;
  size_t v75;
  size_t v76;
  size_t v77;
  size_t v78;
  size_t v79;
  size_t v80;
  size_t v81;
  size_t v82;
  char *v83;
  char *v84;
  char *v85;
  int v86;
  int v87;
  int v88;
  char *v89;
  char *v90;
  char *v91;
  char *dest;
  char *desta;
  char *destb;
  char *destc;

  v2 = sub_C08240(a1);
  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    sub_A3F880(&dword_20D1300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D1304 == 0 )
    v3 = (int *)(&dword_20D1300);
  v4 = sub_A41690(v3);
  v5 = -1;
  if ( v4 != 0 )
  {
    if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      sub_A3F880(&dword_20D1300);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D1304 == 0 )
      v6 = (int *)(&dword_20D1300);
    v5 = sub_A41350(v6) - *(uint32_t *)(a1 + 344);
  }
  result = v2;
  if ( (uint8_t)v2 != 0 || v5 > 0 || a2 != 0 )
  {
    *(uint32_t *)(a1 + 208) = *(uint32_t *)(a1 + 204);
    v8 = ((int32_t)(*(uint32_t *)(a1 + 160) - *(uint32_t *)(a1 + 156))) >> 2;
    if ( v8 != 0 )
    {
      v24 = sub_A45060(0, v8 - 1);
      v25 = *(uint32_t **)(a1 + 208);
      v26 = (uint32_t *)(*(uint32_t *)(a1 + 156) + 4 * v24);
      if ( v25 == *(uint32_t **)(a1 + 212) )
      {
        v50 = ((int32_t)((int)(uintptr_t)(v25) - *(uint32_t *)(a1 + 204))) >> 2;
        v51 = 4;
        if ( v50 != 0 )
        {
          v51 = 0xFFFFFFFC;
          if ( v50 <= 2 * v50 && 2 * v50 <= 0x3FFFFFFF )
            v51 = 8 * v50;
        }
        v87 = ((int32_t)((int)(uintptr_t)(v25) - *(uint32_t *)(a1 + 204))) >> 2;
        v76 = v51;
        v52 = (char *)opNew(v51);
        destb = v52;
        v53 = v76;
        if ( &v52[4 * v87] != nullptr )
          *(uint32_t *)&v52[4 * v87] = *v26;
        v54 = ((int32_t)((int)(uintptr_t)(v25) - *(uint32_t *)(a1 + 204))) >> 2;
        if ( v54 != 0 )
        {
          v55 = 4 * v54;
          memmove(v52, *(const void **)(a1 + 204), 4 * v54);
          v53 = v76;
        }
        else
        {
          v55 = 0;
        }
        v56 = &destb[v55 + 4];
        v57 = ((int32_t)(*(uint32_t *)(a1 + 208) - (int)(uintptr_t)(v25))) >> 2;
        if ( v57 != 0 )
        {
          v58 = 4 * v57;
          v90 = v56;
          v81 = v53;
          memmove(v56, v25, 4 * v57);
          v56 = v90;
          v53 = v81;
        }
        else
        {
          v58 = 0;
        }
        v59 = *(void **)(a1 + 204);
        v60 = &v56[v58];
        if ( v59 != nullptr )
        {
          v77 = v53;
          opDelete(v59);
          v53 = v77;
        }
        *(uint32_t *)(a1 + 208) = (uint32_t)(uintptr_t)(v60);
        *(uint32_t *)(a1 + 204) = (uint32_t)(uintptr_t)(destb);
        *(uint32_t *)(a1 + 212) = (uint32_t)(uintptr_t)(&destb[v53]);
      }
      else
      {
        if ( v25 != nullptr )
        {
          *v25 = *v26;
          v27 = *(uint32_t *)(a1 + 208);
        }
        else
        {
          v27 = 0;
        }
        *(uint32_t *)(a1 + 208) = v27 + 4;
      }
    }
    v9 = ((int32_t)(*(uint32_t *)(a1 + 172) - *(uint32_t *)(a1 + 168))) >> 2;
    if ( v9 != 0 )
    {
      v20 = sub_A45060(0, v9 - 1);
      v21 = *(uint32_t **)(a1 + 208);
      v22 = (uint32_t *)(*(uint32_t *)(a1 + 168) + 4 * v20);
      if ( v21 == *(uint32_t **)(a1 + 212) )
      {
        v39 = ((int32_t)((int)(uintptr_t)(v21) - *(uint32_t *)(a1 + 204))) >> 2;
        v40 = 4;
        if ( v39 != 0 )
        {
          v40 = 0xFFFFFFFC;
          if ( v39 <= 2 * v39 && 2 * v39 <= 0x3FFFFFFF )
            v40 = 8 * v39;
        }
        v86 = ((int32_t)((int)(uintptr_t)(v21) - *(uint32_t *)(a1 + 204))) >> 2;
        v74 = v40;
        v41 = (char *)opNew(v40);
        desta = v41;
        v42 = v74;
        if ( &v41[4 * v86] != nullptr )
          *(uint32_t *)&v41[4 * v86] = *v22;
        v43 = ((int32_t)((int)(uintptr_t)(v21) - *(uint32_t *)(a1 + 204))) >> 2;
        if ( v43 != 0 )
        {
          v44 = 4 * v43;
          memmove(v41, *(const void **)(a1 + 204), 4 * v43);
          v42 = v74;
        }
        else
        {
          v44 = 0;
        }
        v45 = &desta[v44 + 4];
        v46 = ((int32_t)(*(uint32_t *)(a1 + 208) - (int)(uintptr_t)(v21))) >> 2;
        if ( v46 != 0 )
        {
          v47 = 4 * v46;
          v91 = v45;
          v82 = v42;
          memmove(v45, v21, 4 * v46);
          v45 = v91;
          v42 = v82;
        }
        else
        {
          v47 = 0;
        }
        v48 = *(void **)(a1 + 204);
        v49 = &v45[v47];
        if ( v48 != nullptr )
        {
          v75 = v42;
          opDelete(v48);
          v42 = v75;
        }
        *(uint32_t *)(a1 + 208) = (uint32_t)(uintptr_t)(v49);
        *(uint32_t *)(a1 + 204) = (uint32_t)(uintptr_t)(desta);
        *(uint32_t *)(a1 + 212) = (uint32_t)(uintptr_t)(&desta[v42]);
      }
      else
      {
        if ( v21 != nullptr )
        {
          *v21 = *v22;
          v23 = *(uint32_t *)(a1 + 208);
        }
        else
        {
          v23 = 0;
        }
        *(uint32_t *)(a1 + 208) = v23 + 4;
      }
    }
    v10 = ((int32_t)(*(uint32_t *)(a1 + 184) - *(uint32_t *)(a1 + 180))) >> 2;
    if ( v10 != 0 )
    {
      v16 = sub_A45060(0, v10 - 1);
      v17 = *(uint32_t **)(a1 + 208);
      v18 = (uint32_t *)(*(uint32_t *)(a1 + 180) + 4 * v16);
      if ( v17 == *(uint32_t **)(a1 + 212) )
      {
        v61 = ((int32_t)((int)(uintptr_t)(v17) - *(uint32_t *)(a1 + 204))) >> 2;
        v62 = 4;
        if ( v61 != 0 )
        {
          v62 = 0xFFFFFFFC;
          if ( v61 <= 2 * v61 && 2 * v61 <= 0x3FFFFFFF )
            v62 = 8 * v61;
        }
        v88 = ((int32_t)((int)(uintptr_t)(v17) - *(uint32_t *)(a1 + 204))) >> 2;
        v78 = v62;
        v63 = (char *)opNew(v62);
        destc = v63;
        v64 = v78;
        if ( &v63[4 * v88] != nullptr )
          *(uint32_t *)&v63[4 * v88] = *v18;
        v65 = ((int32_t)((int)(uintptr_t)(v17) - *(uint32_t *)(a1 + 204))) >> 2;
        if ( v65 != 0 )
        {
          v66 = 4 * v65;
          memmove(v63, *(const void **)(a1 + 204), 4 * v65);
          v64 = v78;
        }
        else
        {
          v66 = 0;
        }
        v67 = &destc[v66 + 4];
        v68 = ((int32_t)(*(uint32_t *)(a1 + 208) - (int)(uintptr_t)(v17))) >> 2;
        if ( v68 != 0 )
        {
          v69 = 4 * v68;
          v89 = v67;
          v80 = v64;
          memmove(v67, v17, 4 * v68);
          v67 = v89;
          v64 = v80;
        }
        else
        {
          v69 = 0;
        }
        v70 = *(void **)(a1 + 204);
        v71 = &v67[v69];
        if ( v70 != nullptr )
        {
          v79 = v64;
          opDelete(v70);
          v64 = v79;
        }
        *(uint32_t *)(a1 + 208) = (uint32_t)(uintptr_t)(v71);
        *(uint32_t *)(a1 + 204) = (uint32_t)(uintptr_t)(destc);
        *(uint32_t *)(a1 + 212) = (uint32_t)(uintptr_t)(&destc[v64]);
      }
      else
      {
        if ( v17 != nullptr )
        {
          *v17 = *v18;
          v19 = *(uint32_t *)(a1 + 208);
        }
        else
        {
          v19 = 0;
        }
        *(uint32_t *)(a1 + 208) = v19 + 4;
      }
    }
    v11 = ((int32_t)(*(uint32_t *)(a1 + 196) - *(uint32_t *)(a1 + 192))) >> 2;
    if ( v11 != 0 )
    {
      v12 = sub_A45060(0, v11 - 1);
      v13 = *(uint32_t **)(a1 + 208);
      v14 = (uint32_t *)(*(uint32_t *)(a1 + 192) + 4 * v12);
      if ( v13 == *(uint32_t **)(a1 + 212) )
      {
        v28 = ((int32_t)((int)(uintptr_t)(v13) - *(uint32_t *)(a1 + 204))) >> 2;
        v29 = 4;
        if ( v28 != 0 )
        {
          v29 = 0xFFFFFFFC;
          if ( v28 <= 2 * v28 && 2 * v28 <= 0x3FFFFFFF )
            v29 = 8 * v28;
        }
        v83 = (char *)v29;
        v72 = ((int32_t)((int)(uintptr_t)(v13) - *(uint32_t *)(a1 + 204))) >> 2;
        v30 = (char *)opNew(v29);
        dest = v30;
        v31 = v83;
        if ( &v30[4 * v72] != nullptr )
          *(uint32_t *)&v30[4 * v72] = *v14;
        v32 = 0;
        v33 = ((int32_t)((int)(uintptr_t)(v13) - *(uint32_t *)(a1 + 204))) >> 2;
        if ( v33 != 0 )
        {
          v32 = 4 * v33;
          memmove(v30, *(const void **)(a1 + 204), 4 * v33);
          v31 = v83;
        }
        v34 = &dest[v32 + 4];
        v35 = 0;
        v36 = ((int32_t)(*(uint32_t *)(a1 + 208) - (int)(uintptr_t)(v13))) >> 2;
        if ( v36 != 0 )
        {
          v35 = 4 * v36;
          v84 = v31;
          v73 = v34;
          memmove(v34, v13, 4 * v36);
          v34 = v73;
          v31 = v84;
        }
        v37 = *(void **)(a1 + 204);
        v38 = &v34[v35];
        if ( v37 != nullptr )
        {
          v85 = v31;
          opDelete(v37);
          v31 = v85;
        }
        *(uint32_t *)(a1 + 208) = (uint32_t)(uintptr_t)(v38);
        *(uint32_t *)(a1 + 204) = (uint32_t)(uintptr_t)(dest);
        *(uint32_t *)(a1 + 212) = (uint32_t)(uintptr_t)(&v31[(uint32_t)(uintptr_t)(dest)]);
      }
      else
      {
        v15 = 0;
        if ( v13 != nullptr )
        {
          *v13 = *v14;
          v15 = *(uint32_t *)(a1 + 208);
        }
        *(uint32_t *)(a1 + 208) = v15 + 4;
      }
    }
    return sub_C08660(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C09440  (binary VA: 0xc09440)
// Original: sub_C09440
// ----------------------------------------------------------------------------
int sub_C09440(int a1)
{
  int *v1;

  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    sub_A3F880((int)(uintptr_t)(&dword_20D1300));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D1304 == 0 )
    v1 = (int *)(&dword_20D1300);
  *(uint32_t *)(a1 + 344) = sub_A41350((int)(uintptr_t)(v1)) + 86400;
  return sub_C08C40(a1, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_C09510  (binary VA: 0xc09510)
// Original: sub_C09510
// ----------------------------------------------------------------------------
const void ** sub_C09510(const void **a1, int a2, unsigned int a3)
{
  int v3;
  const void **v4;
  char *v5;
  char *src;
  int v7;
  unsigned int v8;
  char *v9;
  uint32_t *v10;
  unsigned int v11;
  unsigned int v12;
  size_t v13;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  int v20;
  int i;
  const void **v22;
  const void **v23;
  const void **v24;
  char *v25;
  unsigned int v26;
  char *dest;
  int v28;

  v3 = a2;
  v4 = a1;
  if ( a3 + 1 > ((int32_t)(*(uint32_t *)(a2 + 208) - *(uint32_t *)(a2 + 204))) >> 2 )
  {
    sub_C08C40(a2, 0);
    v3 = a2;
    v4 = a1;
  }
  *v4 = nullptr;
  v4[1] = nullptr;
  v4[2] = nullptr;
  v5 = nullptr;
  src = nullptr;
  v7 = 0;
  v8 = 0;
  for ( i = v3; ; v3 = i )
  {
    v10 = (uint32_t *)(*(uint32_t *)(v3 + 204) + 4 * v7);
    if ( src == v5 )
    {
      v11 = (src - (char *)((uint8_t *)*v4)) >> 2;
      v12 = 1;
      v26 = v11;
      if ( v11 != 0 && ((v12 = 2 * v11, v11 > 2 * v11) || v12 > 0x3FFFFFFF) )
      {
        v28 = -4;
        v13 = 0xFFFFFFFC;
      }
      else
      {
        v13 = 4 * v12;
        v28 = v13;
      }
      v22 = v4;
      dest = (char *)opNew(v13);
      v4 = v22;
      v15 = &dest[4 * v26];
      if ( v15 != nullptr )
        *(uint32_t *)v15 = *v10;
      v16 = 0;
      v17 = (src - (char *)((uint8_t *)*v22)) >> 2;
      if ( v17 != 0 )
      {
        v16 = 4 * v17;
        memmove(dest, *v22, 4 * v17);
        v4 = v22;
      }
      v18 = &dest[v16 + 4];
      v19 = 0;
      v20 = ((uint8_t *)v4[1] - (uint8_t *)(src)) >> 2;
      if ( v20 != 0 )
      {
        v19 = 4 * v20;
        v23 = v4;
        v25 = v18;
        memmove(v18, src, 4 * v20);
        v18 = v25;
        v4 = v23;
      }
      src = &v18[v19];
      if ( *v4 != nullptr )
      {
        v24 = v4;
        opDelete((void *)*v4);
        v4 = v24;
      }
      v4[1] = src;
      *v4 = dest;
      v4[2] = &dest[v28];
    }
    else
    {
      v9 = nullptr;
      if ( src != nullptr )
      {
        *(uint32_t *)src = *v10;
        v9 = (char *)v4[1];
      }
      src = v9 + 4;
      v4[1] = v9 + 4;
    }
    v7 = ++v8;
    if ( a3 < v8 )
      break;
    v5 = (char *)v4[2];
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_C096F0  (binary VA: 0xc096f0)
// Original: sub_C096F0
// ----------------------------------------------------------------------------
int sub_C096F0(int a1, int a2)
{
  g4_std::string::construct_copy(a1, a2 + 72);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C09730  (binary VA: 0xc09730)
// Original: sub_C09730
// ----------------------------------------------------------------------------
int sub_C09730(int a1, int a2)
{
  return *(uint32_t *)(a1 + 4 * a2 + 92);
}

// ----------------------------------------------------------------------------
// Function: sub_C09A90  (binary VA: 0xc09a90)
// Original: sub_C09A90
// ----------------------------------------------------------------------------
int sub_C09A90(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c09a90)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C09DC0  (binary VA: 0xc09dc0)
// Original: sub_C09DC0
// ----------------------------------------------------------------------------
void sub_C09DC0(int a1, Json::Value::Self *a2, std::map<int,int> *a3, int a4)
{
  const Json::Value::Self *v4;
  Json::Value::Self *v5;
  uint32_t *v6;
  Json::Value::Self *v7;
  uint32_t *v8;
  Json::Value::Self *v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  uint8_t v14[28];

  if ( (uint8_t)Json::Value::isMember((const Json::Value::Self *)a2, (const char **)(uintptr_t)a4) != 0 )
  {
    v4 = (const Json::Value::Self *)Json::Value::opIndex(a2, (char **)(uintptr_t)a4);
    Json::Value::Construct((Json::Value::Self *)v14, v4);
    if ( (uint8_t)Json::Value::isObject((Json::Value::Self *)v14) != 0
      && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "bronze") != 0
      && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "silver") != 0
      && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "gold") != 0 )
    {
      v11 = 1;
      v10 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a3, &v11);
      v5 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("bronze"));
      *v10 = Json::Value::asInt(v5);
      v12 = 2;
      v6 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a3, &v12);
      v7 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("silver"));
      *v6 = Json::Value::asInt(v7);
      v13 = 3;
      v8 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a3, &v13);
      v9 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("gold"));
      *v8 = Json::Value::asInt(v9);
    }
    Json::Value::Destroy((Json::Value::Self *)v14);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C09F40  (binary VA: 0xc09f40)
// Original: sub_C09F40
// ----------------------------------------------------------------------------
void sub_C09F40(Json::Value::Self *a1, std::map<int,int> *a2, int a3)
{
  const Json::Value::Self *v4;
  Json::Value::Self *v5;
  uint32_t *v6;
  Json::Value::Self *v7;
  uint32_t *v8;
  Json::Value::Self *v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  uint8_t v14[28];

  v4 = (const Json::Value::Self *)(uintptr_t)Json::Value::opIndex(a1, (char **)(uintptr_t)a3);
  Json::Value::Construct((Json::Value::Self *)v14, v4);
  if ( (uint8_t)Json::Value::isObject((Json::Value::Self *)v14) != 0
    && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "bronze") != 0
    && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "silver") != 0
    && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "gold") != 0 )
  {
    v11 = 1;
    v10 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a2, &v11);
    v5 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("bronze"));
    *v10 = Json::Value::asInt(v5);
    v12 = 2;
    v6 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a2, &v12);
    v7 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("silver"));
    *v6 = Json::Value::asInt(v7);
    v13 = 3;
    v8 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a2, &v13);
    v9 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("gold"));
    *v8 = Json::Value::asInt(v9);
  }
  Json::Value::Destroy((Json::Value::Self *)v14);
}

// ----------------------------------------------------------------------------
// Function: sub_C0A0A0  (binary VA: 0xc0a0a0)
// Original: sub_C0A0A0
// ----------------------------------------------------------------------------
uint32_t * sub_C0A0A0(int a1)
{
  reinterpret_cast<VipCrmManager *>(static_cast<uintptr_t>(a1))->VipCrmManager::~VipCrmManager();
  return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1));
}

// ----------------------------------------------------------------------------
// Function: sub_C0A260  (binary VA: 0xc0a260)
// Original: sub_C0A260
// ----------------------------------------------------------------------------
void sub_C0A260(void *a1)
{
  reinterpret_cast<VipCrmManager *>(a1)->VipCrmManager::~VipCrmManager();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0A2A0  (binary VA: 0xc0a2a0)
// Original: sub_C0A2A0
// ----------------------------------------------------------------------------
void sub_C0A2A0(size_t a1, Json::Value::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c0a2a0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C0B5A0  (binary VA: 0xc0b5a0)
// Original: sub_C0B5A0
// ----------------------------------------------------------------------------
void sub_C0B5A0(size_t a1)
{
  gaia::CrmManager::Self *Instance;
  char *v2;
  char *v3;
  int v4;
  const Json::Value::Self *v5;
  int v6;
  uint32_t *v7;
  bool v8;
  char *v9;
  union { gaia::CrmManager::Self *v10; char *v11; };
  size_t v12;
  Json::Value::Self *GameSpecificValues;
  int v14;
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; uint32_t *_m; } _s1;
  } _g4_u0;
  int &v15 = _g4_u0._m0;
  uint32_t *&v16 = _g4_u0._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[12];
    void *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
  } _g4_u1;
  void *&v17 = _g4_u1._m0;
  char *&v18 = _g4_u1._s1._m;
  alignas(16) uint32_t v19[10];

  v19[6] = (uint32_t)(uintptr_t)(&a1);
  v12 = a1;
  Instance = (gaia::CrmManager::Self *)gaia::CrmManager::GetInstance(v10);
  GameSpecificValues = (Json::Value::Self *)gaia::CrmManager::GetGameSpecificValues(Instance);
  if ( (uint8_t)Json::Value::isNull(GameSpecificValues) == 0 )
  {
    Json::Value::getMemberNames(0, (Json::Value::Self *)&v17, (uint8_t *)GameSpecificValues);
    v2 = v18;
    v3 = (char *)v17;
    v14 = (v18 - (char *)((uint8_t *)v17)) >> 2;
    if ( v14 > 0 )
    {
      v4 = 0;
      while ( g4_std::string::compare((int)(uintptr_t)(&v3[4 * v4]), "Vip") != 0 )
      {
        if ( ++v4 == v14 )
        {
          v2 = v18;
          v3 = (char *)v17;
          goto LABEL_12;
        }
        v3 = (char *)v17;
      }
      v5 = (const Json::Value::Self *)Json::Value::opIndex(GameSpecificValues, (const char **)((uintptr_t)(v17) + 4 * v4));
      Json::Value::Construct((Json::Value::Self *)v19, v5);
      sub_C0A2A0(v12, (Json::Value::Self *)v19);
      if ( sub_8F0680() != 0 )
      {
        v6 = sub_8F0680();
        sub_8F5CD0(&v15, v6);
        sub_C05120(v15, 1);
        v7 = v16;
        if ( v16 != nullptr )
        {
          v8 = v16[1]-- == 1;
          if ( v8 )
          {
            G4_VCALL<void>(v7, 8);
            v8 = v7[2]-- == 1;
            if ( v8 )
              G4_VCALL<void>(v7, 12);
          }
        }
      }
      Json::Value::Destroy((Json::Value::Self *)v19);
      v2 = v18;
      v3 = (char *)v17;
    }
LABEL_12:
    if ( v2 != v3 )
    {
      v9 = v3;
      do
      {
        v11 = v9;
        v9 += 4;
        g4_std::string::Destroy(v11);
      }
      while ( v9 != v2 );
      v3 = (char *)v17;
    }
    if ( v3 != nullptr )
      opDelete(v3);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C0B740  (binary VA: 0xc0b740)
// Original: sub_C0B740
// ----------------------------------------------------------------------------
void sub_C0B740(size_t a1)
{
  char *Path;
  size_t Size;
  char * v3;
  void *v4;
  int v5;
  const Json::Value::Self *v6;
  char *v7;
  char *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  char *v14;
  char *v15;
  void *v16;
  void **v17;
  unsigned int v18;
  void *v19;
  void *v20;
  void **v21;
  unsigned int v22;
  void *v23;
  char *v24;
  char *v25;
  char *v26;
  char *v27;
  int v28;
  union { size_t v29; int v30; };
  union { void *src; char *srca; };
  union { char *dest; int *desta; };
  int *v35;
  union { int v36; int *v37; };
  union {
    alignas(16) uint8_t _g4_raw[12];
    struct { uint8_t _p[7]; uint8_t _m[4]; } _s0;
  } _g4_u0;
  uint8_t (&v38)[4] = _g4_u0._s0._m;
  int v39;
  union {
    alignas(16) uint8_t _g4_raw[12];
    void *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
  } _g4_u1;
  void *&v40 = _g4_u1._m0;
  char *&v41 = _g4_u1._s1._m;
  alignas(4) uint8_t v42[16];
  alignas(4) uint8_t v43[16];
  uint32_t v44[13];
  union {
    alignas(16) uint8_t _g4_raw[136];
    void *_m0[5];
    struct { uint8_t _p[20]; unsigned int _m; } _s1;
    struct { uint8_t _p[36]; int _m; } _s2;
    struct { uint8_t _p[40]; void *_m; } _s3;
    struct { uint8_t _p[48]; int _m; } _s4;
    struct { uint8_t _p[56]; int _m; } _s5;
    struct { uint8_t _p[60]; unsigned int _m; } _s6;
    struct { uint8_t _p[64]; char *_m; } _s7;
    struct { uint8_t _p[68]; char *_m; } _s8;
    struct { uint8_t _p[76]; unsigned int _m; } _s9;
    struct { uint8_t _p[80]; char _m[24]; } _s10;
    struct { uint8_t _p[104]; uint32_t _m[8]; } _s11;
  } _g4_u2;
  void *(&v45)[5] = _g4_u2._m0;
  unsigned int &v46 = _g4_u2._s1._m;
  int &v47 = _g4_u2._s2._m;
  void *&v48 = _g4_u2._s3._m;
  int &v49 = _g4_u2._s4._m;
  int &v50 = _g4_u2._s5._m;
  unsigned int &v51 = _g4_u2._s6._m;
  char *&v52 = _g4_u2._s7._m;
  char *&v53 = _g4_u2._s8._m;
  unsigned int &v54 = _g4_u2._s9._m;
  char (&v55)[24] = _g4_u2._s10._m;
  uint32_t (&v56)[8] = _g4_u2._s11._m;

  v56[4] = (uint32_t)(uintptr_t)(&a1);
  v29 = a1;
  Json::Value::Construct(v42, 0);
  glf::FileStreamImpl::Construct((glf::IOStream::Self *)v44, *(uint32_t *)(v29 + 8), 1);
  v44[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  Path = (char *)glf::FileStreamImpl::GetPath(v44, (char *)&v38 + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), Path, (int)(uintptr_t)(&v38));
  Size = glf::FileStreamImpl::GetSize((glf::FileStreamImpl::Self *)v44);
  src = (void *)sub_4EBC30(Size, 1);
  glf::FileStreamImpl::Read((glf::FileStreamImpl::Self *)v44, src, Size);
  glf::FileStreamImpl::Close((glf::FileStreamImpl::Self *)v44);
  Json::Reader::Construct((Json::Reader::Self *)v45);
  dest = (char *)sub_4EBC30(Size + 1, 1);
  memcpy(dest, src, Size);
  v3 = &dest[Size];
  *((char *)v3) = 0;
  Json::Reader::parse((Json::Reader::Self *)v45, dest, v3, (Json::Value::Self *)v42, true);
  Json::Value::getMemberNames(0, (Json::Value::Self *)&v40, (uint8_t *)v42);
  v4 = v40;
  v36 = (v41 - (char *)((uint8_t *)v40)) >> 2;
  if ( v36 > 0 )
  {
    v5 = 0;
    while ( g4_std::string::compare((int)(uintptr_t)(v4) + 4 * v5, "Vip") != 0 )
    {
      if ( ++v5 == v36 )
        goto LABEL_7;
      v4 = v40;
    }
    v6 = (const Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v42, (const char **)((uintptr_t)(v40) + 4 * v5));
    Json::Value::Construct((Json::Value::Self *)v43, v6);
    sub_C0A2A0(v29, (Json::Value::Self *)v43);
    Json::Value::Destroy((Json::Value::Self *)v43);
  }
LABEL_7:
  if ( dest != nullptr )
    opDeleteArray(dest);
  if ( src != nullptr )
    opDeleteArray(src);
  v7 = v41;
  v8 = (char *)v40;
  if ( v41 != v40 )
  {
    do
    {
      v26 = v8;
      v8 += 4;
      g4_std::string::Destroy(v26);
    }
    while ( v7 != v8 );
    v8 = (char *)v40;
  }
  if ( v8 != nullptr )
    opDelete(v8);
  g4_std::string::Destroy(v56);
  g4_std::string::Destroy(v55);
  v27 = v53;
  srca = v52;
  v30 = v49;
  v35 = (int *)v54;
  desta = (int *)v51;
  v28 = v50;
  v37 = (int *)(v51 + 4);
  if ( v54 > v51 + 4 )
  {
    do
    {
      v9 = *v37;
      v10 = *v37 + 500;
      do
      {
        v11 = v9 + 12;
        v9 += 20;
        g4_std::string::Destroy(v11);
      }
      while ( v9 != v10 );
      ++v37;
    }
    while ( v35 > v37 );
  }
  if ( v35 == desta )
  {
    if ( srca != (char *)v30 )
    {
      v24 = (char *)v30;
      do
      {
        v25 = v24 + 12;
        v24 += 20;
        g4_std::string::Destroy(v25);
      }
      while ( srca != v24 );
    }
  }
  else
  {
    if ( v30 != v28 )
    {
      v12 = v30;
      do
      {
        v13 = v12 + 12;
        v12 += 20;
        g4_std::string::Destroy(v13);
      }
      while ( v28 != v12 );
    }
    if ( srca != v27 )
    {
      v14 = v27;
      do
      {
        v15 = v14 + 12;
        v14 += 20;
        g4_std::string::Destroy(v15);
      }
      while ( srca != v14 );
    }
  }
  v16 = v48;
  if ( v48 != nullptr )
  {
    v17 = (void **)v51;
    v18 = v54 + 4;
    if ( v54 + 4 > v51 )
    {
      do
      {
        v19 = *v17++;
        opDelete(v19);
      }
      while ( v18 > (unsigned int)(uintptr_t)(v17) );
      v16 = v48;
    }
    opDelete(v16);
  }
  v20 = v45[0];
  if ( v45[0] != nullptr )
  {
    v21 = (void **)v46;
    v22 = v47 + 4;
    if ( v47 + 4 > v46 )
    {
      do
      {
        v23 = *v21++;
        opDelete(v23);
      }
      while ( v22 > (unsigned int)(uintptr_t)(v21) );
      v20 = v45[0];
    }
    opDelete(v20);
  }
  g4_std::string::Destroy(&v39);
  v44[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)v44);
  Json::Value::Destroy((Json::Value::Self *)v42);
}

// ----------------------------------------------------------------------------
// Function: sub_C0BBB0  (binary VA: 0xc0bbb0)
// Original: sub_C0BBB0
// ----------------------------------------------------------------------------
void sub_C0BBB0(size_t a1)
{
  new (reinterpret_cast<void *>(a1)) VipCrmManager();
}

// ----------------------------------------------------------------------------
// Function: sub_C0BDD0  (binary VA: 0xc0bdd0)
// Original: sub_C0BDD0
// ----------------------------------------------------------------------------
int sub_C0BDD0()
{
  int result;
  size_t v1;

  result = dword_20DE760;
  if ( dword_20DE760 == 0 )
  {
    v1 = opNew(0x15Cu);
    sub_C0BBB0(v1);
    dword_20DE760 = v1;
    return v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_string_VIPSettingStorage_5b10c4::opIndex  (binary VA: 0xc0be20)
// Original: std::map<std::string,VIPSettingStorage::MissionInfo>::operator[]
// ----------------------------------------------------------------------------
int g4_std::map_string_VIPSettingStorage_5b10c4::opIndex(uint32_t *a1, const void **a2)
{
  int v2;
  size_t v3;
  size_t v4;
  size_t v5;
  int v6;
  int v7;
  size_t v8;
  size_t v9;
  int v10;
  uint32_t *v11;
  size_t v12;
  int v13;
  int v14;
  uint32_t *v15;
  size_t v16;
  size_t v17;
  int v18;
  int v19;
  int v20;
  int v22;
  int v23;
  uint32_t *v24;
  size_t v25;
  size_t v26;
  int v27;
  size_t v28;
  size_t v29;
  size_t v30;
  int v31;
  int v32;
  union { size_t v33; uint32_t *v34; };
  size_t v35;
  int v36;
  uint32_t *v37;
  int v38;
  union { const void *v39; size_t v40; int v41; };
  alignas(16) uint32_t v42[3];
  int v43;
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint32_t *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  uint32_t *&v44 = _g4_u0._m0;
  int &v45 = _g4_u0._s1._m;
  int &v46 = _g4_u0._s2._m;

  v2 = a1[2];
  if ( v2 != 0 )
  {
    v37 = a1 + 1;
    v38 = (int)(uintptr_t)(a1 + 1);
    v39 = *a2;
    v3 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
        v5 = v4;
        v33 = v3;
        if ( v3 <= v4 )
          v5 = v3;
        v6 = memcmp(*(const void **)(v2 + 16), v39, v5);
        v3 = v33;
        v7 = v4 - v33;
        if ( v6 == 0 )
          v6 = v7;
        if ( v6 < 0 )
          break;
        v38 = v2;
        v2 = *(uint32_t *)(v2 + 8);
        if ( v2 == 0 )
          goto LABEL_10;
      }
      v2 = *(uint32_t *)(v2 + 12);
    }
    while ( v2 != 0 );
LABEL_10:
    v36 = v38;
    if ( v37 != (uint32_t *)v38 )
    {
      v8 = *(uint32_t *)(*(uint32_t *)(v38 + 16) - 12);
      v9 = v8;
      if ( v33 <= v8 )
        v9 = v33;
      v10 = memcmp(v39, *(const void **)(v38 + 16), v9);
      if ( v10 == 0 )
        v10 = v33 - v8;
      if ( v10 < 0 )
      {
        g4_std::string::construct_copy(&v44, a2);
        v45 = 0;
        v46 = 0;
        v11 = *(uint32_t **)(v38 + 16);
        v12 = *(v44 - 3);
        v40 = v12;
        v34 = v44;
        v35 = *(v11 - 3);
        if ( v35 <= v12 )
          v12 = *(v11 - 3);
        v13 = memcmp(v44, *(const void **)(v38 + 16), v12);
        if ( v13 == 0 )
          v13 = v40 - v35;
        if ( v13 < 0 )
        {
          if ( a1[3] == v38 )
          {
            sub_C07290(&v43, (int)(uintptr_t)(a1), v38, v38, (int)(uintptr_t)(&v44));
            v38 = v43;
            goto LABEL_31;
          }
          v14 = sub_1904940(v38);
          v15 = *(uint32_t **)(v14 + 16);
          v16 = v40;
          v17 = *(v15 - 3);
          if ( v17 <= v40 )
            v16 = *(v15 - 3);
          v18 = memcmp(v15, v34, v16);
          v19 = v17 - v40;
          if ( v18 == 0 )
            v18 = v19;
          if ( v18 < 0 )
          {
            if ( *(uint32_t *)(v14 + 12) != 0 )
            {
              v38 = opNew(0x1Cu);
              if ( v38 != -16 )
              {
                g4_std::string::construct_copy(v38 + 16, &v44);
                v20 = v46;
                *(uint32_t *)(v38 + 20) = v45;
                *(uint32_t *)(v38 + 24) = v20;
              }
              sub_1904970(1, v38, v36, v37);
              ++a1[5];
              goto LABEL_31;
            }
            sub_C07290(&v43, (int)(uintptr_t)(a1), 0, v14, (int)(uintptr_t)(&v44));
            goto LABEL_44;
          }
          goto LABEL_52;
        }
        v22 = memcmp(v11, v34, v12);
        if ( v22 == 0 )
          v22 = v35 - v40;
        if ( v22 >= 0 )
          goto LABEL_31;
        if ( a1[4] == v38 )
        {
          sub_C07290(&v43, (int)(uintptr_t)(a1), 0, v38, (int)(uintptr_t)(&v44));
          v38 = v43;
          goto LABEL_31;
        }
        v23 = sub_19048E0(v38);
        v24 = *(uint32_t **)(v23 + 16);
        v25 = v40;
        v26 = *(v24 - 3);
        if ( v26 <= v40 )
          v25 = *(v24 - 3);
        v27 = memcmp(v34, v24, v25);
        if ( v27 == 0 )
          v27 = v40 - v26;
        if ( v27 >= 0 )
        {
LABEL_52:
          sub_C073A0((int)(uintptr_t)(v42), a1, (void **)&v44);
LABEL_53:
          v38 = v42[0];
          goto LABEL_31;
        }
        if ( *(uint32_t *)(v38 + 12) != 0 )
          sub_C07290(&v43, (int)(uintptr_t)(a1), v23, v23, (int)(uintptr_t)(&v44));
        else
          sub_C07290(&v43, (int)(uintptr_t)(a1), 0, v38, (int)(uintptr_t)(&v44));
LABEL_44:
        v38 = v43;
LABEL_31:
        g4_std::string::Destroy(&v44);
      }
      return v38 + 20;
    }
  }
  g4_std::string::construct_copy(&v44, a2);
  v45 = 0;
  v46 = 0;
  if ( a1[5] != 0 )
  {
    v41 = a1[4];
    v28 = *(uint32_t *)(*(uint32_t *)(v41 + 16) - 12);
    v29 = *(v44 - 3);
    v30 = v28;
    if ( v29 <= v28 )
      v30 = *(v44 - 3);
    v31 = v28 - v29;
    v32 = memcmp(*(const void **)(v41 + 16), v44, v30);
    if ( v32 == 0 )
      v32 = v31;
    if ( v32 < 0 )
    {
      sub_C07290(&v43, (int)(uintptr_t)(a1), 0, v41, (int)(uintptr_t)(&v44));
      goto LABEL_44;
    }
  }
  sub_C073A0((int)(uintptr_t)(v42), a1, (void **)&v44);
  goto LABEL_53;
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_int_int_f837c9::opIndex  (binary VA: 0xc0c240)
// Original: std::map<int,int>::operator[]
// ----------------------------------------------------------------------------
uint32_t * g4_std::map_int_int_f837c9::opIndex(std::map<int,int> *self, int *a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int v6[3];
  alignas(8) int v7[5];

  v2 = *((uint32_t **)self + 2);
  v3 = *a2;
  v4 = (uint32_t *)((char *)self + 4);
  if ( v2 == nullptr )
    goto LABEL_8;
  do
  {
    while ( v3 <= (int32_t)v2[4] )
    {
      v4 = v2;
      v2 = (uint32_t *)v2[2];
      if ( v2 == nullptr )
        goto LABEL_6;
    }
    v2 = (uint32_t *)v2[3];
  }
  while ( v2 != nullptr );
LABEL_6:
  if ( (uint32_t *)((char *)self + 4) == v4 || (int32_t)v4[4] > v3 )
  {
LABEL_8:
    v7[0] = *a2;
    v7[1] = 0;
    sub_C06EE0(v6, self, (int)(uintptr_t)(v4), v7);
    v4 = (uint32_t *)v6[0];
  }
  return v4 + 5;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_46467f::M_erase  (binary VA: 0xc0c2b0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(const void *a1_ptr, uint32_t *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(
                                        a1,
                                        *(void **)(v9 + 12));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  g4_std::string::Destroy(v19 + 4);
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              g4_std::string::Destroy(v20 + 4);
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          g4_std::string::Destroy(v25 + 4);
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      g4_std::string::Destroy(v24 + 4);
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  g4_std::string::Destroy(v23 + 4);
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              g4_std::string::Destroy(v22 + 4);
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          g4_std::string::Destroy(v21 + 4);
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_d5a7e2::M_erase  (binary VA: 0xc0c4f0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,VIPSettingStorage::MissionInfo>,std::_Select1st<std::pair<std::string const,VIPSettingStorage::MissionInfo>>,std::less<std::string>,std::allocator<std::pair<std::string const,VIPSettingStorage::MissionInfo>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_d5a7e2::M_erase(const void *a1_ptr, uint32_t *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_string_pair_string_const_d5a7e2::M_erase(
                                        a1,
                                        *(void **)(v9 + 12));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  g4_std::string::Destroy(v19 + 4);
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              g4_std::string::Destroy(v20 + 4);
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          g4_std::string::Destroy(v25 + 4);
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      g4_std::string::Destroy(v24 + 4);
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  g4_std::string::Destroy(v23 + 4);
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              g4_std::string::Destroy(v22 + 4);
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          g4_std::string::Destroy(v21 + 4);
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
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
