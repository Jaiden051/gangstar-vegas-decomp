#include "Core/Utils/DecompTypes.h"
#include "Game/IO/FileStream.h"
#include "gaia/GaiaLegacyDecls.h"
#include <new>
#include <new>
#include "jsoncpp/JsonLegacyDecls.h"
#include "Game/Online/OnlineClanAndVip.h"
#include "Game/Online/VipPlayerStatus.h"
#include "iap/IapLegacyDecls.h"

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
// 6. VipCrmManager (TU29 + 5 migrated g4r_* bodies)
// ============================================================================

// Clean cross-TU helper defined in VipPlayerStatus.cpp.
struct G4SecureUInt32;
G4SecureUInt32 *VipPlayerStatus_SyncVipLevelFromPoints(VipPlayerStatus *self, bool onlyIfHigher);

namespace vip_crm_detail {

constexpr int32_t  kVipTierCount                = 4;
constexpr int32_t  kDefaultMissionStarBonus     = 5;
constexpr int32_t  kSecondsPerDay               = 86400;
constexpr int32_t  kSaveTagResetTimestamp       = 0;
constexpr int32_t  kSaveTagBonusItemBase        = 1;
constexpr int32_t  kSaveTagEndOfFile            = 2989;
constexpr int32_t  kBonusItemIdKey              = 0;
constexpr int32_t  kBonusItemIdCash             = 1;
constexpr int32_t  kBonusItemIdAmmo             = 2;
constexpr ptrdiff_t kIntrosortInsertionThreshold = 16;

// GNU libstdc++ 32-bit RB-tree node header (sizeof == 16).
struct RbNodeBase {
    uint32_t    color;
    RbNodeBase *parent;
    RbNodeBase *left;
    RbNodeBase *right;
};
static_assert(sizeof(RbNodeBase) == 16, "RbNodeBase size");

// GNU libstdc++ 32-bit std::_Rb_tree / std::map (sizeof == 24).
struct G4RbTreeRaw {
    uint32_t   comparatorPad; // +0x00
    RbNodeBase header;        // +0x04 (parent = root, left = leftmost, right = rightmost)
    uint32_t   nodeCount;     // +0x14

    void InitEmpty()
    {
        header.color = 0;
        header.parent = nullptr;
        header.left = &header;
        header.right = &header;
        nodeCount = 0;
    }
};
static_assert(sizeof(G4RbTreeRaw) == 24, "G4RbTreeRaw size");
static_assert(offsetof(G4RbTreeRaw, header) == 4, "G4RbTreeRaw::header");
static_assert(offsetof(G4RbTreeRaw, nodeCount) == 20, "G4RbTreeRaw::nodeCount");

struct IntIntNode {
    RbNodeBase base;  // +0x00
    int32_t    key;   // +0x10
    int32_t    value; // +0x14
};
static_assert(sizeof(IntIntNode) == 0x18, "IntIntNode size");

struct StrUIntNode {
    RbNodeBase     base;  // +0x00
    G4CowStringRaw key;   // +0x10
    uint32_t       value; // +0x14
};
static_assert(sizeof(StrUIntNode) == 0x18, "StrUIntNode size");

struct MissionInfo {
    int32_t points;    // +0x00
    int32_t starBonus; // +0x04
};
static_assert(sizeof(MissionInfo) == 8, "MissionInfo size");

struct StrMissionInfoNode {
    RbNodeBase     base; // +0x00
    G4CowStringRaw key;  // +0x10
    MissionInfo    info; // +0x14
};
static_assert(sizeof(StrMissionInfoNode) == 0x1c, "StrMissionInfoNode size");

// GNU libstdc++ 32-bit std::vector<int> / std::vector<std::string> (sizeof == 12).
struct G4IntVectorRaw {
    int32_t *begin;
    int32_t *end;
    int32_t *cap;

    size_t Size() const { return static_cast<size_t>(end - begin); }
};
static_assert(sizeof(G4IntVectorRaw) == 12, "G4IntVectorRaw size");

struct G4StringVectorRaw {
    G4CowStringRaw *begin;
    G4CowStringRaw *end;
    G4CowStringRaw *cap;

    size_t Size() const { return static_cast<size_t>(end - begin); }
};
static_assert(sizeof(G4StringVectorRaw) == 12, "G4StringVectorRaw size");

// Pair<G4CowStringRaw, uint32_t> sorted by points in FindBestDiamondIapForPoints.
struct IapPointEntry {
    G4CowStringRaw key;    // +0x00
    uint32_t       points; // +0x04
};
static_assert(sizeof(IapPointEntry) == 8, "IapPointEntry size");

// Verified layout overlay for VipCrmManager (sizeof == 0x15c = 348 B).
struct VipCrmManagerData {
    uint8_t           m_persistenceBase[8];       // +0x00..+0x07 (Persistence base)
    G4CowStringRaw    m_configFile;               // +0x08 ("crmGameConfig.json")
    G4CowStringRaw    m_saveFile;                 // +0x0c ("vipStatus.save")
    G4RbTreeRaw       m_iapPointsMap;             // +0x10 (map<string, uint32_t>)
    G4RbTreeRaw       m_iapTimeDaysMap;           // +0x28 (map<string, uint32_t>)
    uint32_t          m_missionPoints;            // +0x40
    uint32_t          m_dailyBonusPoints;         // +0x44
    G4CowStringRaw    m_activationItem;           // +0x48
    uint32_t          m_levelPointThresholds[4];  // +0x4c..+0x5b
    uint32_t          m_levelSkillPointsReward[4];// +0x5c..+0x6b
    G4StringVectorRaw m_bonusItemNames[4];        // +0x6c..+0x9b
    G4IntVectorRaw    m_bonusItemIds[4];          // +0x9c..+0xcb
    G4IntVectorRaw    m_selectedDailyBonusIds;    // +0xcc..+0xd7
    G4RbTreeRaw       m_perMissionInfoMap;        // +0xd8 (map<string, MissionInfo>)
    G4RbTreeRaw       m_perMissionMultiplierMap;  // +0xf0 (map<int, int>)
    G4RbTreeRaw       m_dailyMultiplierMap;       // +0x108 (map<int, int>)
    G4RbTreeRaw       m_iapMultiplierMap;         // +0x120 (map<int, int>)
    G4RbTreeRaw       m_missionRespectPercentMap; // +0x138 (map<int, int>)
    uint8_t           m_isSaveLoaded;             // +0x150
    uint8_t           pad151[3];
    int32_t           m_unknown154;               // +0x154 (-1)
    int32_t           m_dailyResetTimestamp;      // +0x158 (-1)
};
static_assert(sizeof(VipCrmManagerData) == 0x15c, "VipCrmManagerData size");
static_assert(offsetof(VipCrmManagerData, m_iapPointsMap) == 0x10, "m_iapPointsMap");
static_assert(offsetof(VipCrmManagerData, m_iapTimeDaysMap) == 0x28, "m_iapTimeDaysMap");
static_assert(offsetof(VipCrmManagerData, m_missionPoints) == 0x40, "m_missionPoints");
static_assert(offsetof(VipCrmManagerData, m_dailyBonusPoints) == 0x44, "m_dailyBonusPoints");
static_assert(offsetof(VipCrmManagerData, m_activationItem) == 0x48, "m_activationItem");
static_assert(offsetof(VipCrmManagerData, m_levelPointThresholds) == 0x4c, "m_levelPointThresholds");
static_assert(offsetof(VipCrmManagerData, m_levelSkillPointsReward) == 0x5c, "m_levelSkillPointsReward");
static_assert(offsetof(VipCrmManagerData, m_bonusItemNames) == 0x6c, "m_bonusItemNames");
static_assert(offsetof(VipCrmManagerData, m_bonusItemIds) == 0x9c, "m_bonusItemIds");
static_assert(offsetof(VipCrmManagerData, m_selectedDailyBonusIds) == 0xcc, "m_selectedDailyBonusIds");
static_assert(offsetof(VipCrmManagerData, m_perMissionInfoMap) == 0xd8, "m_perMissionInfoMap");
static_assert(offsetof(VipCrmManagerData, m_perMissionMultiplierMap) == 0xf0, "m_perMissionMultiplierMap");
static_assert(offsetof(VipCrmManagerData, m_dailyMultiplierMap) == 0x108, "m_dailyMultiplierMap");
static_assert(offsetof(VipCrmManagerData, m_iapMultiplierMap) == 0x120, "m_iapMultiplierMap");
static_assert(offsetof(VipCrmManagerData, m_missionRespectPercentMap) == 0x138, "m_missionRespectPercentMap");
static_assert(offsetof(VipCrmManagerData, m_isSaveLoaded) == 0x150, "m_isSaveLoaded");
static_assert(offsetof(VipCrmManagerData, m_dailyResetTimestamp) == 0x158, "m_dailyResetTimestamp");

VipCrmManagerData &Layout(VipCrmManager *self)
{
    return *reinterpret_cast<VipCrmManagerData *>(self);
}

const VipCrmManagerData &Layout(const VipCrmManager *self)
{
    return *reinterpret_cast<const VipCrmManagerData *>(self);
}

// GNU COW std::string helpers.
size_t CowLength(const G4CowStringRaw &s)
{
    return *(reinterpret_cast<const uint32_t *>(s.m_data) - 3);
}

int CowCompare(const G4CowStringRaw &a, const G4CowStringRaw &b)
{
    const size_t lenA = CowLength(a);
    const size_t lenB = CowLength(b);
    const size_t minLen = (lenA < lenB) ? lenA : lenB;
    const int cmp = std::memcmp(a.m_data, b.m_data, minLen);
    return (cmp != 0) ? cmp : static_cast<int>(lenA - lenB);
}

void CowConstructFromCStr(G4CowStringRaw *dst, const char *cstr)
{
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(dst), const_cast<char *>(cstr));
}

void CowCopyConstruct(G4CowStringRaw *dst, const G4CowStringRaw *src)
{
    g4_std::string::construct_copy(
        reinterpret_cast<size_t **>(dst),
        reinterpret_cast<size_t **>(const_cast<G4CowStringRaw *>(src)));
}

void CowAssign(G4CowStringRaw *dst, const G4CowStringRaw *src)
{
    g4_std::string::assign_str(
        reinterpret_cast<size_t **>(dst),
        reinterpret_cast<size_t **>(const_cast<G4CowStringRaw *>(src)));
}

void CowSwap(G4CowStringRaw *a, G4CowStringRaw *b)
{
    sub_1937C90(reinterpret_cast<int *>(a), reinterpret_cast<int *>(b));
}

void CowDestroy(G4CowStringRaw *s)
{
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(s));
}

void SwapIapPointEntries(IapPointEntry &a, IapPointEntry &b)
{
    CowSwap(&a.key, &b.key);
    const uint32_t tmp = a.points;
    a.points = b.points;
    b.points = tmp;
}

// RB-tree runtime helpers (libstdc++ _Rb_tree_{increment,decrement,insert_and_rebalance}).
RbNodeBase *RbIncrement(RbNodeBase *node)
{
    return reinterpret_cast<RbNodeBase *>(
        static_cast<uintptr_t>(sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(node)))));
}

RbNodeBase *RbDecrement(RbNodeBase *node)
{
    return reinterpret_cast<RbNodeBase *>(
        static_cast<uintptr_t>(sub_19048F0(reinterpret_cast<uint32_t *>(node))));
}

RbNodeBase *RbDecrementConst(RbNodeBase *node)
{
    return reinterpret_cast<RbNodeBase *>(
        static_cast<uintptr_t>(sub_1904940(static_cast<int>(reinterpret_cast<uintptr_t>(node)))));
}

void RbInsertAndRebalance(bool insertLeft, RbNodeBase *newNode, RbNodeBase *parent, RbNodeBase *header)
{
    sub_1904970(
        insertLeft ? 1 : 0,
        reinterpret_cast<uint32_t *>(newNode),
        reinterpret_cast<uint32_t *>(parent),
        reinterpret_cast<uint32_t *>(header));
}

// Lower-bound lookup helpers for RB-tree maps.
const IntIntNode *FindIntIntNode(const G4RbTreeRaw &tree, int32_t key)
{
    const RbNodeBase *cur = tree.header.parent;
    const RbNodeBase *candidate = &tree.header;
    while (cur != nullptr)
    {
        const auto *node = reinterpret_cast<const IntIntNode *>(cur);
        if (node->key >= key)
        {
            candidate = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }
    if (candidate == &tree.header)
        return nullptr;
    const auto *found = reinterpret_cast<const IntIntNode *>(candidate);
    return (found->key == key) ? found : nullptr;
}

const StrUIntNode *FindStrUIntNode(const G4RbTreeRaw &tree, const G4CowStringRaw &key)
{
    const RbNodeBase *cur = tree.header.parent;
    const RbNodeBase *candidate = &tree.header;
    while (cur != nullptr)
    {
        const auto *node = reinterpret_cast<const StrUIntNode *>(cur);
        if (CowCompare(node->key, key) >= 0)
        {
            candidate = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }
    if (candidate == &tree.header)
        return nullptr;
    const auto *found = reinterpret_cast<const StrUIntNode *>(candidate);
    return (CowCompare(key, found->key) >= 0) ? found : nullptr;
}

const StrMissionInfoNode *FindMissionInfoNode(const G4RbTreeRaw &tree, const G4CowStringRaw &key)
{
    const RbNodeBase *cur = tree.header.parent;
    const RbNodeBase *candidate = &tree.header;
    while (cur != nullptr)
    {
        const auto *node = reinterpret_cast<const StrMissionInfoNode *>(cur);
        if (CowCompare(node->key, key) >= 0)
        {
            candidate = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }
    if (candidate == &tree.header)
        return nullptr;
    const auto *found = reinterpret_cast<const StrMissionInfoNode *>(candidate);
    return (CowCompare(key, found->key) >= 0) ? found : nullptr;
}

// Clean RAII wrapper for Boost shared_ptr<VipPlayerStatus> returned by sub_8F5CD0.
struct ScopedVipPlayerStatus {
    VipPlayerStatus *ptr;
    uint32_t        *ctrl;

    ScopedVipPlayerStatus()
        : ptr(nullptr), ctrl(nullptr)
    {
        const int playerAddr = sub_8F0680();
        uint32_t pairBuf[2] = { 0, 0 };
        sub_8F5CD0(pairBuf, playerAddr);
        ptr = reinterpret_cast<VipPlayerStatus *>(static_cast<uintptr_t>(pairBuf[0]));
        ctrl = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(pairBuf[1]));
    }

    ~ScopedVipPlayerStatus()
    {
        if (ctrl != nullptr && --ctrl[1] == 0)
        {
            G4_VCALL<void>(ctrl, 8);
            if (--ctrl[2] == 0)
                G4_VCALL<void>(ctrl, 12);
        }
    }
};

// Boundary helpers for uncleaned singletons & subsystems.
int GetServerTimeManagerAddr()
{
    if (byte_20D12E0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0)) != 0)
    {
        sub_A3F880(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D1300)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A731A0), &dword_20D1300, &unk_20D1280);
    }
    return (byte_20D1304 == 0)
               ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D1300))
               : 0;
}

uint32_t *GetOnlineStoreManager()
{
    if (byte_20D2450 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2450)) != 0)
    {
        sub_557B70(&unk_20D2460);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2450));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_550A70), &unk_20D2460, &unk_20D1280);
    }
    return (byte_20D2464 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D2460) : nullptr;
}

int GetInventoryManagerAddr()
{
    if (byte_20D34B0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0)) != 0)
    {
        sub_5B54D0(&dword_20D34C0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5D43D0), &dword_20D34C0, &unk_20D1280);
    }
    return (byte_20D34C4 == 0)
               ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D34C0))
               : 0;
}

int GetMissionManagerAddr()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
    {
        sub_630BF0(&dword_20D3C40);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6467F0), &dword_20D3C40, &unk_20D1280);
    }
    return (byte_20D3C44 == 0)
               ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D3C40))
               : 0;
}

void PushBackInt(G4IntVectorRaw *vec, int32_t value)
{
    if (vec->end != vec->cap)
    {
        *vec->end++ = value;
        return;
    }

    const size_t oldSize = vec->Size();
    size_t newCap = (oldSize == 0) ? 1u : (oldSize * 2u);
    if (oldSize > newCap || newCap > 0x3FFFFFFFu)
        newCap = 0x3FFFFFFFu;

    auto *newBuf = static_cast<int32_t *>(reinterpret_cast<void *>(static_cast<uintptr_t>(
        opNew(newCap * sizeof(int32_t)))));
    if (oldSize > 0)
        std::memmove(newBuf, vec->begin, oldSize * sizeof(int32_t));
    newBuf[oldSize] = value;

    if (vec->begin != nullptr)
        opDelete(vec->begin);
    vec->begin = newBuf;
    vec->end = newBuf + oldSize + 1u;
    vec->cap = newBuf + newCap;
}

void PushBackString(G4StringVectorRaw *vec, const G4CowStringRaw &str)
{
    if (vec->end != vec->cap)
    {
        CowCopyConstruct(vec->end, &str);
        ++vec->end;
    }
    else
    {
        g4_std::vector_string_86c307::M_insert_aux(
            reinterpret_cast<int *>(vec),
            reinterpret_cast<char *>(vec->end),
            static_cast<int>(reinterpret_cast<uintptr_t>(&str)));
    }
}

void ClearIntMap(G4RbTreeRaw *tree)
{
    g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(
        tree,
        reinterpret_cast<uint32_t *>(tree->header.parent));
    tree->InitEmpty();
}

void ClearStrUIntMap(G4RbTreeRaw *tree)
{
    g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(
        tree,
        reinterpret_cast<uint32_t *>(tree->header.parent));
    tree->InitEmpty();
}

void ClearMissionInfoMap(G4RbTreeRaw *tree)
{
    g4_std::Rb_tree_string_pair_string_const_d5a7e2::M_erase(
        tree,
        reinterpret_cast<uint32_t *>(tree->header.parent));
    tree->InitEmpty();
}

// JsonCpp boundary helpers to avoid overload ambiguity on legacy Self* decls.
Json::Value::Self *JsonIndexConst(const Json::Value::Self *obj, const char *key)
{
    return reinterpret_cast<Json::Value::Self *>(Json::Value::opIndex(obj, key));
}

Json::Value::Self *JsonIndexMut(Json::Value::Self *obj, const char *key)
{
    return reinterpret_cast<Json::Value::Self *>(
        static_cast<uintptr_t>(Json::Value::opIndex(obj, const_cast<char *>(key))));
}

Json::Value::Self *JsonIndexMutStr(Json::Value::Self *obj, G4CowStringRaw *key)
{
    return reinterpret_cast<Json::Value::Self *>(
        static_cast<uintptr_t>(Json::Value::opIndex(obj, &key->m_data)));
}

void JsonAsString(G4CowStringRaw *out, const Json::Value::Self *val)
{
    Json::Value::asString(
        reinterpret_cast<Json::Value::Self *>(out),
        static_cast<int>(reinterpret_cast<uintptr_t>(val)));
}

// Stack-allocated Json::Value RAII wrapper (sizeof == 16, matching x86 Json::Value).
struct ScopedJsonValue {
    alignas(8) uint8_t storage[16];

    ScopedJsonValue()
    {
        Json::Value::Construct(Ptr(), 0u);
    }

    explicit ScopedJsonValue(const Json::Value::Self *copyFrom)
    {
        Json::Value::Construct(Ptr(), copyFrom);
    }

    ~ScopedJsonValue()
    {
        Json::Value::Destroy(Ptr());
    }

    Json::Value::Self *Ptr() { return reinterpret_cast<Json::Value::Self *>(storage); }
    const Json::Value::Self *Ptr() const { return reinterpret_cast<const Json::Value::Self *>(storage); }
};

// Stack-allocated Json::Reader with GCC's inlined destructor teardown (sizeof == 136).
struct ScopedJsonReader {
    struct DequeRaw {
        void    **map;         // +0x00
        uint32_t  mapSize;     // +0x04
        char     *startCur;    // +0x08
        char     *startFirst;  // +0x0c
        char     *startLast;   // +0x10
        void    **startNode;   // +0x14
        char     *finishCur;   // +0x18
        char     *finishFirst; // +0x1c
        char     *finishLast;  // +0x20
        void    **finishNode;  // +0x24
    };
    static_assert(sizeof(DequeRaw) == 40, "DequeRaw size");

    DequeRaw       nodesDeque;  // +0x00..+0x27
    DequeRaw       errorsDeque; // +0x28..+0x4f (20-byte ErrorInfo entries; string at +12)
    G4CowStringRaw documentStr; // +0x50 (+80)
    uint32_t       pad54[5];    // +0x54..+0x67
    G4CowStringRaw lastComment; // +0x68 (+104)
    uint32_t       tail[7];     // +0x6c..+0x87

    ScopedJsonReader()
    {
        Json::Reader::Construct(reinterpret_cast<Json::Reader::Self *>(this));
    }

    ~ScopedJsonReader()
    {
        CowDestroy(&lastComment);
        CowDestroy(&documentStr);

        // Destroy ErrorInfo::message strings inside errorsDeque (500-byte chunks = 25 * 20 B).
        if (errorsDeque.startNode == errorsDeque.finishNode)
        {
            for (char *p = errorsDeque.startCur; p != errorsDeque.finishCur; p += 20)
                CowDestroy(reinterpret_cast<G4CowStringRaw *>(p + 12));
        }
        else
        {
            for (void **node = errorsDeque.startNode + 1; node < errorsDeque.finishNode; ++node)
            {
                char *chunk = static_cast<char *>(*node);
                for (char *p = chunk; p != chunk + 500; p += 20)
                    CowDestroy(reinterpret_cast<G4CowStringRaw *>(p + 12));
            }
            for (char *p = errorsDeque.startCur; p != errorsDeque.startLast; p += 20)
                CowDestroy(reinterpret_cast<G4CowStringRaw *>(p + 12));
            for (char *p = errorsDeque.finishFirst; p != errorsDeque.finishCur; p += 20)
                CowDestroy(reinterpret_cast<G4CowStringRaw *>(p + 12));
        }

        if (errorsDeque.map != nullptr)
        {
            for (void **node = errorsDeque.startNode; node <= errorsDeque.finishNode; ++node)
                opDelete(*node);
            opDelete(errorsDeque.map);
        }
        if (nodesDeque.map != nullptr)
        {
            for (void **node = nodesDeque.startNode; node <= nodesDeque.finishNode; ++node)
                opDelete(*node);
            opDelete(nodesDeque.map);
        }
    }

    Json::Reader::Self *Ptr() { return reinterpret_cast<Json::Reader::Self *>(this); }
};
static_assert(sizeof(ScopedJsonReader) == 136, "ScopedJsonReader size");
static_assert(offsetof(ScopedJsonReader, errorsDeque) == 40, "errorsDeque");
static_assert(offsetof(ScopedJsonReader, documentStr) == 80, "documentStr");
static_assert(offsetof(ScopedJsonReader, lastComment) == 104, "lastComment");

struct PersistenceRecordHeader {
    void    *vtable;
    int32_t  tag;
    int32_t  size;
};

struct PersistenceIntRecord {
    void    *vtable;
    int32_t  tag;
    int32_t  size;
    int32_t  value;
};

// Forward declarations for internal VipCrmManager helpers.
int32_t *InsertIntIntNode(G4RbTreeRaw *tree, RbNodeBase *parent, bool forceLeft, const int32_t pair[2]);
int32_t *InsertUniqueHintIntInt(G4RbTreeRaw *tree, RbNodeBase *hint, const int32_t pair[2]);
void     InsertUniqueStrUInt(G4RbTreeRaw *tree, const G4CowStringRaw &key, uint32_t value);
void     InsertStrUIntNode(G4RbTreeRaw *tree, RbNodeBase *parent, bool forceLeft, const G4CowStringRaw &key, uint32_t value);
StrMissionInfoNode *InsertStrMissionInfoNode(G4RbTreeRaw *tree, RbNodeBase *parent, bool forceLeft, const G4CowStringRaw &key, MissionInfo info);
StrMissionInfoNode *InsertUniqueStrMissionInfo(G4RbTreeRaw *tree, const G4CowStringRaw &key, MissionInfo info, bool *outInserted);

} // namespace vip_crm_detail

// Forward declarations for internal cross-calls inside VipCrmManager section.
void VipCrmManager_LoadConfigFromFile(VipCrmManager *self);
void VipCrmManager_ParseVipJsonConfig(VipCrmManager *self, Json::Value::Self *vipJson);
void VipCrmManager_ParseTierMultipliers(Json::Value::Self *rootJson, std::map<int, int> *outMap, const G4CowStringRaw *keyStr);
int32_t VipCrmManager_RefreshDailyBonusItems(VipCrmManager *self, bool forceRefresh);
int32_t VipCrmManager_SaveDailyBonusSave(VipCrmManager *self);
int32_t VipCrmManager_LoadDailyBonusSave(VipCrmManager *self);
void VipCrmManager_ResizeIntVector(uint32_t *vecRaw, size_t newSize);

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
    using namespace vip_crm_detail;
    VipCrmManagerData &data = Layout(this);

    CowConstructFromCStr(&data.m_configFile, "crmGameConfig.json");
    CowConstructFromCStr(&data.m_saveFile, "vipStatus.save");

    data.m_iapPointsMap.InitEmpty();
    data.m_iapTimeDaysMap.InitEmpty();
    data.m_missionPoints = 0;
    data.m_dailyBonusPoints = 0;
    data.m_activationItem.m_data = emptyCowRep();

    std::memset(data.m_bonusItemNames, 0, sizeof(data.m_bonusItemNames));
    std::memset(data.m_bonusItemIds, 0, sizeof(data.m_bonusItemIds));
    data.m_selectedDailyBonusIds = { nullptr, nullptr, nullptr };

    data.m_perMissionInfoMap.InitEmpty();
    data.m_perMissionMultiplierMap.InitEmpty();
    data.m_dailyMultiplierMap.InitEmpty();
    data.m_iapMultiplierMap.InitEmpty();
    data.m_missionRespectPercentMap.InitEmpty();

    data.m_isSaveLoaded = 0;
    data.m_unknown154 = -1;
    data.m_dailyResetTimestamp = -1;

    VipCrmManager_LoadConfigFromFile(this);
}

// Binary VA: 0xc0a0a0 (D1) / 0xc0a260 (D0)
// NOTE: C++ automatically chains ~Persistence() after this body (do NOT call sub_6D4070).
VipCrmManager::~VipCrmManager()
{
    using namespace vip_crm_detail;
    VipCrmManagerData &data = Layout(this);

    ClearIntMap(&data.m_missionRespectPercentMap);
    ClearIntMap(&data.m_iapMultiplierMap);
    ClearIntMap(&data.m_dailyMultiplierMap);
    ClearIntMap(&data.m_perMissionMultiplierMap);
    ClearMissionInfoMap(&data.m_perMissionInfoMap);

    if (data.m_selectedDailyBonusIds.begin != nullptr)
        opDelete(data.m_selectedDailyBonusIds.begin);

    for (int i = kVipTierCount - 1; i >= 0; --i)
    {
        if (data.m_bonusItemIds[i].begin != nullptr)
            opDelete(data.m_bonusItemIds[i].begin);
    }

    for (int i = kVipTierCount - 1; i >= 0; --i)
    {
        G4StringVectorRaw &names = data.m_bonusItemNames[i];
        for (G4CowStringRaw *it = names.begin; it != names.end; ++it)
            CowDestroy(it);
        if (names.begin != nullptr)
            opDelete(names.begin);
    }

    CowDestroy(&data.m_activationItem);
    ClearStrUIntMap(&data.m_iapTimeDaysMap);
    ClearStrUIntMap(&data.m_iapPointsMap);
    CowDestroy(&data.m_saveFile);
    CowDestroy(&data.m_configFile);
}

// Binary VA: 0xc0bdd0
VipCrmManager *VipCrmManager::GetInstance()
{
    if (dword_20DE760 == 0)
    {
        void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(VipCrmManager))));
        auto *instance = new (mem) VipCrmManager();
        dword_20DE760 = static_cast<int>(reinterpret_cast<uintptr_t>(instance));
        return instance;
    }
    return reinterpret_cast<VipCrmManager *>(static_cast<uintptr_t>(dword_20DE760));
}

namespace vip_crm_detail {

// Binary VA: 0xc05830 (std::_Rb_tree<int, pair<const int, int>>::_M_insert_)
int32_t *InsertIntIntNode(G4RbTreeRaw *tree, RbNodeBase *parent, bool forceLeft, const int32_t pair[2])
{
    const bool insertLeft = forceLeft || parent == &tree->header || pair[0] < reinterpret_cast<const IntIntNode *>(parent)->key;
    auto *node = static_cast<IntIntNode *>(reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(IntIntNode)))));
    node->key = pair[0];
    node->value = pair[1];
    RbInsertAndRebalance(insertLeft, &node->base, parent, &tree->header);
    ++tree->nodeCount;
    return reinterpret_cast<int32_t *>(node);
}

// Binary VA: 0xc05c20 (std::_Rb_tree<int, pair<const int, int>>::_M_insert_unique)
RbNodeBase *InsertUniqueIntInt(G4RbTreeRaw *tree, const int32_t pair[2])
{
    RbNodeBase *cur = tree->header.parent;
    RbNodeBase *parent = &tree->header;
    bool goLeft = true;

    while (cur != nullptr)
    {
        parent = cur;
        goLeft = pair[0] < reinterpret_cast<const IntIntNode *>(cur)->key;
        cur = goLeft ? cur->left : cur->right;
    }

    RbNodeBase *checkNode = parent;
    if (goLeft)
    {
        if (parent == tree->header.left)
            return reinterpret_cast<RbNodeBase *>(InsertIntIntNode(tree, parent, false, pair));
        checkNode = RbDecrement(parent);
    }

    if (reinterpret_cast<const IntIntNode *>(checkNode)->key < pair[0])
        return reinterpret_cast<RbNodeBase *>(InsertIntIntNode(tree, parent, false, pair));

    return checkNode;
}

// Binary VA: 0xc06ee0 (std::_Rb_tree<int, pair<const int, int>>::_M_insert_unique_)
int32_t *InsertUniqueHintIntInt(G4RbTreeRaw *tree, RbNodeBase *hint, const int32_t pair[2])
{
    if (hint == &tree->header)
    {
        if (tree->nodeCount > 0 && reinterpret_cast<const IntIntNode *>(tree->header.right)->key < pair[0])
            return InsertIntIntNode(tree, tree->header.right, false, pair);
        return reinterpret_cast<int32_t *>(InsertUniqueIntInt(tree, pair));
    }

    const int32_t hintKey = reinterpret_cast<const IntIntNode *>(hint)->key;
    if (pair[0] < hintKey)
    {
        if (hint == tree->header.left)
            return InsertIntIntNode(tree, hint, true, pair);
        RbNodeBase *before = RbDecrementConst(hint);
        if (reinterpret_cast<const IntIntNode *>(before)->key < pair[0])
        {
            if (before->right == nullptr)
                return InsertIntIntNode(tree, before, false, pair);
            return InsertIntIntNode(tree, hint, true, pair);
        }
        return reinterpret_cast<int32_t *>(InsertUniqueIntInt(tree, pair));
    }

    if (hintKey < pair[0])
    {
        if (hint == tree->header.right)
            return InsertIntIntNode(tree, hint, false, pair);
        RbNodeBase *after = RbIncrement(hint);
        if (pair[0] < reinterpret_cast<const IntIntNode *>(after)->key)
        {
            if (hint->right == nullptr)
                return InsertIntIntNode(tree, hint, false, pair);
            return InsertIntIntNode(tree, after, true, pair);
        }
        return reinterpret_cast<int32_t *>(InsertUniqueIntInt(tree, pair));
    }

    return reinterpret_cast<int32_t *>(hint);
}

// Binary VA: 0xc07180 (std::_Rb_tree<string, pair<const string, uint32_t>>::_M_insert_)
void InsertStrUIntNode(
    G4RbTreeRaw *tree,
    RbNodeBase *parent,
    bool forceLeft,
    const G4CowStringRaw &key,
    uint32_t value)
{
    const bool insertLeft = forceLeft || parent == &tree->header
                            || CowCompare(key, reinterpret_cast<const StrUIntNode *>(parent)->key) < 0;
    auto *node = static_cast<StrUIntNode *>(reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(StrUIntNode)))));
    CowCopyConstruct(&node->key, &key);
    node->value = value;
    RbInsertAndRebalance(insertLeft, &node->base, parent, &tree->header);
    ++tree->nodeCount;
}

void InsertUniqueStrUInt(G4RbTreeRaw *tree, const G4CowStringRaw &key, uint32_t value)
{
    RbNodeBase *cur = tree->header.parent;
    RbNodeBase *parent = &tree->header;
    bool goLeft = true;

    while (cur != nullptr)
    {
        parent = cur;
        goLeft = CowCompare(key, reinterpret_cast<const StrUIntNode *>(cur)->key) < 0;
        cur = goLeft ? cur->left : cur->right;
    }

    RbNodeBase *checkNode = parent;
    if (goLeft)
    {
        if (parent == tree->header.left)
        {
            InsertStrUIntNode(tree, parent, false, key, value);
            return;
        }
        checkNode = RbDecrement(parent);
    }

    if (CowCompare(reinterpret_cast<const StrUIntNode *>(checkNode)->key, key) < 0)
        InsertStrUIntNode(tree, parent, false, key, value);
}

// Binary VA: 0xc07290 (std::_Rb_tree<string, pair<const string, MissionInfo>>::_M_insert_)
StrMissionInfoNode *InsertStrMissionInfoNode(
    G4RbTreeRaw *tree,
    RbNodeBase *parent,
    bool forceLeft,
    const G4CowStringRaw &key,
    MissionInfo info)
{
    const bool insertLeft = forceLeft || parent == &tree->header
                            || CowCompare(key, reinterpret_cast<const StrMissionInfoNode *>(parent)->key) < 0;
    auto *node = static_cast<StrMissionInfoNode *>(
        reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(StrMissionInfoNode)))));
    CowCopyConstruct(&node->key, &key);
    node->info = info;
    RbInsertAndRebalance(insertLeft, &node->base, parent, &tree->header);
    ++tree->nodeCount;
    return node;
}

// Binary VA: 0xc073a0 (std::_Rb_tree<string, pair<const string, MissionInfo>>::_M_insert_unique)
StrMissionInfoNode *InsertUniqueStrMissionInfo(
    G4RbTreeRaw *tree,
    const G4CowStringRaw &key,
    MissionInfo info,
    bool *outInserted)
{
    RbNodeBase *cur = tree->header.parent;
    RbNodeBase *parent = &tree->header;
    bool goLeft = true;

    while (cur != nullptr)
    {
        parent = cur;
        goLeft = CowCompare(key, reinterpret_cast<const StrMissionInfoNode *>(cur)->key) < 0;
        cur = goLeft ? cur->left : cur->right;
    }

    RbNodeBase *checkNode = parent;
    if (goLeft)
    {
        if (parent == tree->header.left)
        {
            if (outInserted != nullptr)
                *outInserted = true;
            return InsertStrMissionInfoNode(tree, parent, false, key, info);
        }
        checkNode = RbDecrement(parent);
    }

    if (CowCompare(reinterpret_cast<const StrMissionInfoNode *>(checkNode)->key, key) < 0)
    {
        if (outInserted != nullptr)
            *outInserted = true;
        return InsertStrMissionInfoNode(tree, parent, false, key, info);
    }

    if (outInserted != nullptr)
        *outInserted = false;
    return reinterpret_cast<StrMissionInfoNode *>(checkNode);
}

// Binary VA: 0xc058f0 (std::__adjust_heap for IapPointEntry sorted by points)
void AdjustIapPointHeap(IapPointEntry *first, ptrdiff_t holeIndex, ptrdiff_t len, const IapPointEntry &value)
{
    const ptrdiff_t topIndex = holeIndex;
    ptrdiff_t secondChild = holeIndex;

    while (secondChild < (len - 1) / 2)
    {
        secondChild = 2 * (secondChild + 1);
        if (first[secondChild].points < first[secondChild - 1].points)
            --secondChild;
        CowAssign(&first[holeIndex].key, &first[secondChild].key);
        first[holeIndex].points = first[secondChild].points;
        holeIndex = secondChild;
    }

    if ((len & 1) == 0 && secondChild == (len - 2) / 2)
    {
        secondChild = 2 * (secondChild + 1) - 1;
        CowAssign(&first[holeIndex].key, &first[secondChild].key);
        first[holeIndex].points = first[secondChild].points;
        holeIndex = secondChild;
    }

    IapPointEntry copy;
    CowCopyConstruct(&copy.key, &value.key);
    copy.points = value.points;

    ptrdiff_t parent = (holeIndex - 1) / 2;
    while (holeIndex > topIndex && first[parent].points < copy.points)
    {
        CowAssign(&first[holeIndex].key, &first[parent].key);
        first[holeIndex].points = first[parent].points;
        holeIndex = parent;
        parent = (holeIndex - 1) / 2;
    }

    CowAssign(&first[holeIndex].key, &copy.key);
    first[holeIndex].points = copy.points;
    CowDestroy(&copy.key);
}

// Binary VA: 0xc05aa0 (std::__insertion_sort for IapPointEntry sorted by points)
void InsertionSortIapPoints(IapPointEntry *first, IapPointEntry *last)
{
    if (first == last)
        return;

    for (IapPointEntry *it = first + 1; it != last; ++it)
    {
        IapPointEntry val;
        CowCopyConstruct(&val.key, &it->key);
        val.points = it->points;

        if (val.points < first->points)
        {
            for (IapPointEntry *cur = it; cur != first; --cur)
            {
                CowAssign(&cur->key, &(cur - 1)->key);
                cur->points = (cur - 1)->points;
            }
            CowAssign(&first->key, &val.key);
            first->points = val.points;
        }
        else
        {
            IapPointEntry *hole = it;
            while (val.points < (hole - 1)->points)
            {
                CowAssign(&hole->key, &(hole - 1)->key);
                hole->points = (hole - 1)->points;
                --hole;
            }
            CowAssign(&hole->key, &val.key);
            hole->points = val.points;
        }

        CowDestroy(&val.key);
    }
}

void PartialHeapSortIapPoints(IapPointEntry *first, IapPointEntry *last)
{
    const ptrdiff_t len = last - first;
    if (len < 2)
        return;

    for (ptrdiff_t parent = (len - 2) / 2; ; --parent)
    {
        IapPointEntry tmp;
        CowCopyConstruct(&tmp.key, &first[parent].key);
        tmp.points = first[parent].points;
        AdjustIapPointHeap(first, parent, len, tmp);
        CowDestroy(&tmp.key);
        if (parent == 0)
            break;
    }

    for (IapPointEntry *end = last; end - first > 1; )
    {
        --end;
        IapPointEntry tmp;
        CowCopyConstruct(&tmp.key, &end->key);
        tmp.points = end->points;
        CowAssign(&end->key, &first->key);
        end->points = first->points;
        AdjustIapPointHeap(first, 0, end - first, tmp);
        CowDestroy(&tmp.key);
    }
}

// Binary VA: 0xc06040 (migrated from g4r_c06040; std::__introsort_loop for IapPointEntry)
void IntrosortIapPointEntries(IapPointEntry *first, IapPointEntry *last, int32_t depthLimit)
{
    while (last - first > kIntrosortInsertionThreshold)
    {
        if (depthLimit == 0)
        {
            PartialHeapSortIapPoints(first, last);
            return;
        }
        --depthLimit;

        IapPointEntry *mid = first + (last - first) / 2;
        IapPointEntry *back = last - 1;

        // Place median of (first, mid, back) at first.
        if (first->points < mid->points)
        {
            if (mid->points < back->points)
                SwapIapPointEntries(*first, *mid);
            else if (first->points < back->points)
                SwapIapPointEntries(*first, *back);
        }
        else if (first->points >= back->points)
        {
            if (mid->points < back->points)
                SwapIapPointEntries(*first, *back);
            else
                SwapIapPointEntries(*first, *mid);
        }

        const uint32_t pivotPoints = first->points;
        IapPointEntry *lo = first + 1;
        IapPointEntry *hi = last;
        for (;;)
        {
            while (lo->points < pivotPoints)
                ++lo;
            --hi;
            while (pivotPoints < hi->points)
                --hi;
            if (lo >= hi)
                break;
            SwapIapPointEntries(*lo, *hi);
            ++lo;
        }

        IntrosortIapPointEntries(lo, last, depthLimit);
        last = lo;
    }
}

void SortIapPointEntries(IapPointEntry *first, IapPointEntry *last)
{
    const ptrdiff_t count = last - first;
    if (count <= 1)
        return;

    int32_t log2Count = 0;
    for (ptrdiff_t n = count; n > 1; n >>= 1)
        ++log2Count;

    IntrosortIapPointEntries(first, last, log2Count * 2);
    InsertionSortIapPoints(first, last);
}

int32_t LookupIntMultiplier(G4RbTreeRaw &tree, int32_t vipLevel, int32_t defaultVal)
{
    if (vipLevel <= 0 || tree.header.parent == nullptr)
        return defaultVal;
    const IntIntNode *node = FindIntIntNode(tree, vipLevel);
    return (node != nullptr) ? node->value : defaultVal;
}

} // namespace vip_crm_detail

// Binary VA: 0xc05d60
void VipCrmManager_ResizeIntVector(uint32_t *vecRaw, size_t newSize)
{
    auto *vec = reinterpret_cast<vip_crm_detail::G4IntVectorRaw *>(vecRaw);
    const size_t curSize = vec->Size();
    if (newSize < curSize)
    {
        vec->end = vec->begin + newSize;
        return;
    }
    if (newSize == curSize)
        return;

    const size_t needed = newSize - curSize;
    const size_t available = static_cast<size_t>(vec->cap - vec->end);
    if (needed <= available)
    {
        std::memset(vec->end, 0, needed * sizeof(int32_t));
        vec->end += needed;
        return;
    }

    if (needed > 0x3FFFFFFFu - curSize)
        sub_1900180("vector::_M_fill_insert");

    const size_t growBy = (needed < curSize) ? curSize : needed;
    const size_t newCap = curSize + growBy;
    auto *newBuf = static_cast<int32_t *>(reinterpret_cast<void *>(static_cast<uintptr_t>(
        opNew(newCap * sizeof(int32_t)))));
    if (curSize > 0)
        std::memmove(newBuf, vec->begin, curSize * sizeof(int32_t));
    std::memset(newBuf + curSize, 0, needed * sizeof(int32_t));

    if (vec->begin != nullptr)
        opDelete(vec->begin);
    vec->begin = newBuf;
    vec->end = newBuf + newSize;
    vec->cap = newBuf + newCap;
}

// Binary VA: 0xc07590
int32_t VipCrmManager_GetIapVipPoints(VipCrmManager *self, const G4CowStringRaw *iapKey)
{
    using namespace vip_crm_detail;
    VipCrmManagerData &data = Layout(self);

    const StrUIntNode *entry = FindStrUIntNode(data.m_iapPointsMap, *iapKey);
    if (entry == nullptr)
        return 0;

    int32_t vipLevel = 0;
    {
        ScopedVipPlayerStatus vipStatus;
        vipLevel = static_cast<int32_t>(vipStatus.ptr->GetVipLevel());
    }

    const int32_t multiplier = LookupIntMultiplier(data.m_iapMultiplierMap, vipLevel, 1);
    return static_cast<int32_t>(entry->value) * multiplier;
}

// Binary VA: 0xc07780
int32_t VipCrmManager_GetIapVipTimeDays(const VipCrmManager *self, const G4CowStringRaw *iapKey)
{
    using namespace vip_crm_detail;
    const StrUIntNode *entry = FindStrUIntNode(Layout(self).m_iapTimeDaysMap, *iapKey);
    return (entry != nullptr) ? static_cast<int32_t>(entry->value) : 0;
}

// Binary VA: 0xc07850 (migrated from g4r_c07850)
int32_t VipCrmManager_GetPerMissionMultiplier(VipCrmManager *self, int32_t vipLevel)
{
    return vip_crm_detail::LookupIntMultiplier(
        vip_crm_detail::Layout(self).m_perMissionMultiplierMap,
        vipLevel,
        1);
}

// Binary VA: 0xc07910
int32_t VipCrmManager_GetDailyBonusVipPoints(VipCrmManager *self)
{
    using namespace vip_crm_detail;
    VipCrmManagerData &data = Layout(self);

    int32_t vipLevel = 0;
    {
        ScopedVipPlayerStatus vipStatus;
        vipLevel = static_cast<int32_t>(vipStatus.ptr->GetVipLevel());
    }

    const int32_t multiplier = LookupIntMultiplier(data.m_dailyMultiplierMap, vipLevel, 1);
    return multiplier * static_cast<int32_t>(data.m_dailyBonusPoints);
}

// Binary VA: 0xc07a50
int32_t VipCrmManager_GetMissionRespectPercent(VipCrmManager *self, int32_t vipLevel)
{
    return vip_crm_detail::LookupIntMultiplier(
        vip_crm_detail::Layout(self).m_missionRespectPercentMap,
        vipLevel,
        0);
}

// Binary VA: 0xc07b10
int32_t VipCrmManager_GetLevelForPoints(const VipCrmManager *self, uint32_t points)
{
    const uint32_t *thresholds = vip_crm_detail::Layout(self).m_levelPointThresholds;
    if (points >= thresholds[0] && points < thresholds[1])
        return 0;
    if (points >= thresholds[1] && points < thresholds[2])
        return 1;
    if (points >= thresholds[2] && points < thresholds[3])
        return 2;
    return 3;
}

// Binary VA: 0xc07b60
uint32_t VipCrmManager_GetLevelPointThreshold(const VipCrmManager *self, uint32_t level)
{
    const uint32_t *thresholds = vip_crm_detail::Layout(self).m_levelPointThresholds;
    return (level <= 3u) ? thresholds[level] : thresholds[0];
}

// Binary VA: 0xc07b80 (migrated from g4r_c07b80; explicit sret G4CowStringRaw* in r0)
G4CowStringRaw *VipCrmManager_FindBestDiamondIapForPoints(
    G4CowStringRaw *out,
    const VipCrmManager *self,
    uint32_t minPoints)
{
    using namespace vip_crm_detail;
    const VipCrmManagerData &data = Layout(self);

    // Collect all IAP entries from m_iapPointsMap into a local array and sort by points ascending.
    IapPointEntry *entries = nullptr;
    size_t count = 0;
    size_t capacity = 0;

    for (RbNodeBase *node = data.m_iapPointsMap.header.left;
         node != &data.m_iapPointsMap.header;
         node = RbIncrement(node))
    {
        const auto *mapNode = reinterpret_cast<const StrUIntNode *>(node);
        if (count == capacity)
        {
            const size_t newCap = (capacity == 0) ? 1u : (capacity * 2u);
            auto *newBuf = static_cast<IapPointEntry *>(reinterpret_cast<void *>(static_cast<uintptr_t>(
                opNew(newCap * sizeof(IapPointEntry)))));
            for (size_t i = 0; i < count; ++i)
            {
                CowCopyConstruct(&newBuf[i].key, &entries[i].key);
                newBuf[i].points = entries[i].points;
                CowDestroy(&entries[i].key);
            }
            if (entries != nullptr)
                opDelete(entries);
            entries = newBuf;
            capacity = newCap;
        }
        CowCopyConstruct(&entries[count].key, &mapNode->key);
        entries[count].points = mapNode->value;
        ++count;
    }

    if (count > 0)
        SortIapPointEntries(entries, entries + count);

    uint32_t *storeMgr = GetOnlineStoreManager();
    const int storeCatalogAddr = static_cast<int>(storeMgr[40]);

    bool found = false;
    for (size_t i = 0; i < count; ++i)
    {
        iap::StoreItemLegacy::Self *storeItem = sub_562A50(
            storeCatalogAddr,
            static_cast<int>(reinterpret_cast<uintptr_t>(&entries[i].key)));
        if (entries[i].points >= minPoints && storeItem != nullptr && storeCatalogAddr != 0)
        {
            G4CowStringRaw diamondsTag;
            G4CowStringRaw itemTypeStr;
            CowConstructFromCStr(&diamondsTag, "diamonds");
            const char *typeCStr = reinterpret_cast<const char *>(
                static_cast<uintptr_t>(iap::StoreItemLegacy::GetType(storeItem)));
            CowConstructFromCStr(&itemTypeStr, typeCStr);

            const bool isDiamonds = sub_A45170(
                reinterpret_cast<const void **>(&itemTypeStr),
                reinterpret_cast<const void **>(&diamondsTag),
                0);
            CowDestroy(&itemTypeStr);
            CowDestroy(&diamondsTag);

            if (isDiamonds)
            {
                CowCopyConstruct(out, &entries[i].key);
                found = true;
                break;
            }
        }
    }

    if (!found)
    {
        if (count > 0)
            CowCopyConstruct(out, &entries[count - 1].key);
        else
            CowConstructFromCStr(out, "");
    }

    for (size_t i = 0; i < count; ++i)
        CowDestroy(&entries[i].key);
    if (entries != nullptr)
        opDelete(entries);

    return out;
}

// Binary VA: 0xc08070
int32_t VipCrmManager_SetDailyBonusItemId(VipCrmManager *self, int32_t itemId, int32_t slotIndex)
{
    vip_crm_detail::G4IntVectorRaw &vec = vip_crm_detail::Layout(self).m_selectedDailyBonusIds;
    if (static_cast<size_t>(slotIndex + 1) > vec.Size())
        VipCrmManager_ResizeIntVector(reinterpret_cast<uint32_t *>(&vec), static_cast<size_t>(slotIndex + 1));
    vec.begin[slotIndex] = itemId;
    return itemId;
}

// Binary VA: 0xc08110
int32_t VipCrmManager_GetSecondsSinceDailyReset(const VipCrmManager *self)
{
    const int timeMgrAddr = vip_crm_detail::GetServerTimeManagerAddr();
    if (static_cast<uint8_t>(sub_A41690(timeMgrAddr)) == 0)
        return -1;
    return sub_A41350(vip_crm_detail::GetServerTimeManagerAddr())
         - vip_crm_detail::Layout(self).m_dailyResetTimestamp;
}

// Binary VA: 0xc08240
int32_t VipCrmManager_LoadDailyBonusSave(VipCrmManager *self)
{
    using namespace vip_crm_detail;
    VipCrmManagerData &data = Layout(self);
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));

    alignas(8) uint8_t fileStreamBuf[76];
    auto *fileStream = new (fileStreamBuf) FileStream(data.m_saveFile.m_data, 129);

    bool loadedOk = false;
    if (fileStream->IsValid())
    {
        uint32_t dataStreamBuf[4];
        sub_C21360(
            static_cast<int>(reinterpret_cast<uintptr_t>(dataStreamBuf)),
            static_cast<int>(reinterpret_cast<uintptr_t>(fileStream)),
            0);
        sub_6E4630(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(dataStreamBuf)));

        if (fileStream->Size() > 0)
        {
            PersistenceRecordHeader hdr{};
            hdr.vtable = &off_2058860;
            PersistenceIntRecord rec{};

            bool ok = true;
            while (sub_6E46B0(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&hdr))))
            {
                if (hdr.tag == kSaveTagEndOfFile)
                {
                    ok = true;
                    break;
                }

                if (hdr.tag == kSaveTagResetTimestamp)
                {
                    rec.vtable = &off_2058880;
                    ok = sub_6E4750(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&rec)));
                    if (ok && data.m_dailyResetTimestamp == -1)
                        data.m_dailyResetTimestamp = sub_A40990(GetServerTimeManagerAddr(), rec.value);
                    rec.vtable = &off_2058860;
                    if (!ok)
                        break;
                }
                else if (hdr.tag >= kSaveTagBonusItemBase && hdr.tag < kSaveTagBonusItemBase + kVipTierCount)
                {
                    rec.vtable = &off_2058880;
                    ok = sub_6E4750(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&rec)));
                    if (ok)
                    {
                        const size_t slotIdx = static_cast<size_t>(hdr.tag - kSaveTagBonusItemBase);
                        if (data.m_selectedDailyBonusIds.Size() <= slotIdx)
                        {
                            VipCrmManager_ResizeIntVector(
                                reinterpret_cast<uint32_t *>(&data.m_selectedDailyBonusIds),
                                slotIdx + 1u);
                        }
                        data.m_selectedDailyBonusIds.begin[slotIdx] = rec.value;
                    }
                    rec.vtable = &off_2058860;
                    if (!ok)
                        break;
                }
            }
            loadedOk = ok;
        }

        sub_6E4630(selfAddr, 0);
        fileStream->Close();
        data.m_isSaveLoaded = 1;
        dataStreamBuf[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206B7E8));
    }

    fileStream->~FileStream();
    return loadedOk ? 1 : 0;
}

// Binary VA: 0xc08660
int32_t VipCrmManager_SaveDailyBonusSave(VipCrmManager *self)
{
    using namespace vip_crm_detail;
    VipCrmManagerData &data = Layout(self);
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));

    alignas(8) uint8_t fileStreamBuf[64];
    auto *fileStream = new (fileStreamBuf) FileStream(data.m_saveFile.m_data, 178);

    bool savedOk = false;
    if (fileStream->IsValid())
    {
        uint32_t dataStreamBuf[4];
        sub_C21360(
            static_cast<int>(reinterpret_cast<uintptr_t>(dataStreamBuf)),
            static_cast<int>(reinterpret_cast<uintptr_t>(fileStream)),
            0);
        sub_6E4630(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(dataStreamBuf)));

        PersistenceIntRecord tsRec{};
        tsRec.vtable = &off_2058880;
        tsRec.tag = kSaveTagResetTimestamp;
        tsRec.value = sub_A409A0(GetServerTimeManagerAddr(), data.m_dailyResetTimestamp);
        sub_6E4640(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&tsRec)));

        if (data.m_selectedDailyBonusIds.Size() < static_cast<size_t>(kVipTierCount))
            VipCrmManager_RefreshDailyBonusItems(self, false);

        int32_t bonusIds[kVipTierCount];
        for (int i = 0; i < kVipTierCount; ++i)
            bonusIds[i] = data.m_selectedDailyBonusIds.begin[i];

        PersistenceIntRecord itemRec{};
        itemRec.vtable = &off_2058880;
        for (int i = 0; i < kVipTierCount; ++i)
        {
            itemRec.tag = kSaveTagBonusItemBase + i;
            itemRec.value = bonusIds[i];
            sub_6E4640(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&itemRec)));
        }
        itemRec.vtable = &off_2058860;

        PersistenceIntRecord eofRec{};
        eofRec.vtable = &off_2058880;
        eofRec.tag = kSaveTagEndOfFile;
        sub_6E4640(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&eofRec)));

        sub_6E4630(selfAddr, 0);
        fileStream->Close();
        eofRec.vtable = &off_2058860;
        tsRec.vtable = &off_2058860;
        dataStreamBuf[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206B7E8));
        savedOk = true;
    }

    fileStream->~FileStream();
    return savedOk ? 1 : 0;
}

// Binary VA: 0xc08c40
int32_t VipCrmManager_RefreshDailyBonusItems(VipCrmManager *self, bool forceRefresh)
{
    using namespace vip_crm_detail;
    VipCrmManagerData &data = Layout(self);

    const int32_t loaded = VipCrmManager_LoadDailyBonusSave(self);
    const int32_t elapsedSec = VipCrmManager_GetSecondsSinceDailyReset(self);

    if (static_cast<uint8_t>(loaded) == 0 && elapsedSec <= 0 && !forceRefresh)
        return loaded;

    data.m_selectedDailyBonusIds.end = data.m_selectedDailyBonusIds.begin;
    for (int tier = 0; tier < kVipTierCount; ++tier)
    {
        const G4IntVectorRaw &pool = data.m_bonusItemIds[tier];
        const int32_t poolSize = static_cast<int32_t>(pool.Size());
        if (poolSize != 0)
        {
            const int32_t chosenIdx = sub_A45060(0, poolSize - 1);
            PushBackInt(&data.m_selectedDailyBonusIds, pool.begin[chosenIdx]);
        }
    }

    return VipCrmManager_SaveDailyBonusSave(self);
}

// Binary VA: 0xc09440
int32_t VipCrmManager_AdvanceDailyResetAndRefresh(VipCrmManager *self)
{
    using namespace vip_crm_detail;
    Layout(self).m_dailyResetTimestamp = sub_A41350(GetServerTimeManagerAddr()) + kSecondsPerDay;
    return VipCrmManager_RefreshDailyBonusItems(self, true);
}

// Binary VA: 0xc09510 (explicit sret std::vector<int>* in r0)
uint32_t *VipCrmManager_GetDailyBonusItemsUpToLevel(
    uint32_t *outVecRaw,
    VipCrmManager *self,
    uint32_t maxLevel)
{
    using namespace vip_crm_detail;
    VipCrmManagerData &data = Layout(self);

    if (static_cast<int32_t>(maxLevel + 1u) > static_cast<int32_t>(data.m_selectedDailyBonusIds.Size()))
        VipCrmManager_RefreshDailyBonusItems(self, false);

    auto *outVec = reinterpret_cast<G4IntVectorRaw *>(outVecRaw);
    *outVec = { nullptr, nullptr, nullptr };
    for (uint32_t i = 0; i <= maxLevel; ++i)
        PushBackInt(outVec, data.m_selectedDailyBonusIds.begin[i]);

    return outVecRaw;
}

// Binary VA: 0xc096f0 (explicit sret G4CowStringRaw* in r0)
G4CowStringRaw *VipCrmManager_GetActivationItem(G4CowStringRaw *out, const VipCrmManager *self)
{
    vip_crm_detail::CowCopyConstruct(out, &vip_crm_detail::Layout(self).m_activationItem);
    return out;
}

// Binary VA: 0xc09730
int32_t VipCrmManager_GetSkillPointsReward(const VipCrmManager *self, int32_t level)
{
    return static_cast<int32_t>(vip_crm_detail::Layout(self).m_levelSkillPointsReward[level]);
}

// Binary VA: 0xc09a90 (migrated from g4r_c09a90)
int32_t VipCrmManager_GetMissionVipPoints(VipCrmManager *self, int32_t missionId, int32_t starCount)
{
    using namespace vip_crm_detail;
    VipCrmManagerData &data = Layout(self);

    int32_t basePoints = 0;
    {
        G4CowStringRaw missionName;
        sub_6342F0(
            static_cast<int>(reinterpret_cast<uintptr_t>(&missionName)),
            GetMissionManagerAddr(),
            missionId);
        const StrMissionInfoNode *node = FindMissionInfoNode(data.m_perMissionInfoMap, missionName);
        if (node != nullptr)
            basePoints = node->info.points;
        CowDestroy(&missionName);
    }

    int32_t starBonus = kDefaultMissionStarBonus;
    {
        G4CowStringRaw missionName;
        sub_6342F0(
            static_cast<int>(reinterpret_cast<uintptr_t>(&missionName)),
            GetMissionManagerAddr(),
            missionId);
        const StrMissionInfoNode *node = FindMissionInfoNode(data.m_perMissionInfoMap, missionName);
        if (node != nullptr)
            starBonus = node->info.starBonus;
        CowDestroy(&missionName);
    }

    return basePoints + starCount * starBonus;
}

// Binary VA: 0xc09dc0
void VipCrmManager_ParseTierMultipliersIfPresent(
    const VipCrmManager * /*self*/,
    Json::Value::Self *rootJson,
    std::map<int, int> *outMap,
    const G4CowStringRaw *keyStr)
{
    if (!Json::Value::isMember(rootJson, reinterpret_cast<const char **>(const_cast<G4CowStringRaw *>(keyStr))))
        return;
    VipCrmManager_ParseTierMultipliers(rootJson, outMap, keyStr);
}

// Binary VA: 0xc09f40
void VipCrmManager_ParseTierMultipliers(
    Json::Value::Self *rootJson,
    std::map<int, int> *outMap,
    const G4CowStringRaw *keyStr)
{
    using namespace vip_crm_detail;
    ScopedJsonValue tierObj(JsonIndexMutStr(rootJson, const_cast<G4CowStringRaw *>(keyStr)));
    if (Json::Value::isObject(tierObj.Ptr()) != 0
        && Json::Value::isMember(tierObj.Ptr(), "bronze")
        && Json::Value::isMember(tierObj.Ptr(), "silver")
        && Json::Value::isMember(tierObj.Ptr(), "gold"))
    {
        int tierKey = 1;
        *g4_std::map_int_int_f837c9::opIndex(outMap, &tierKey) =
            static_cast<uint32_t>(Json::Value::asInt(JsonIndexMut(tierObj.Ptr(), "bronze")));
        tierKey = 2;
        *g4_std::map_int_int_f837c9::opIndex(outMap, &tierKey) =
            static_cast<uint32_t>(Json::Value::asInt(JsonIndexMut(tierObj.Ptr(), "silver")));
        tierKey = 3;
        *g4_std::map_int_int_f837c9::opIndex(outMap, &tierKey) =
            static_cast<uint32_t>(Json::Value::asInt(JsonIndexMut(tierObj.Ptr(), "gold")));
    }
}

// Binary VA: 0xc0a2a0 (migrated from g4r_c0a2a0)
void VipCrmManager_ParseVipJsonConfig(VipCrmManager *self, Json::Value::Self *vipJson)
{
    using namespace vip_crm_detail;
    VipCrmManagerData &data = Layout(self);

    // 1. Parse vip_levels_table (thresholds, skill point rewards, and bonus item name pools).
    if (Json::Value::isMember(vipJson, "vip_levels_table"))
    {
        ScopedJsonValue levelsTable(JsonIndexConst(vipJson, "vip_levels_table"));
        alignas(8) uint8_t iterBuf[8];
        alignas(8) uint8_t endBuf[8];
        Json::Value::begin_ea11a30e0(
            reinterpret_cast<Json::Value::Self *>(iterBuf),
            reinterpret_cast<uint8_t *>(levelsTable.Ptr()));

        for (int tierIdx = 0; ; ++tierIdx)
        {
            Json::Value::end_ea11a3150(
                reinterpret_cast<Json::Value::Self *>(endBuf),
                static_cast<int>(reinterpret_cast<uintptr_t>(levelsTable.Ptr())));
            if (Json::ValueIteratorBase::isEqual(
                    reinterpret_cast<Json::ValueIteratorBase::Self *>(iterBuf),
                    reinterpret_cast<const Json::ValueIteratorBase::Self *>(endBuf)) != 0)
            {
                break;
            }

            auto *tierEntry = reinterpret_cast<Json::Value::Self *>(
                static_cast<uintptr_t>(Json::ValueIteratorBase::deref(
                    reinterpret_cast<Json::ValueIteratorBase::Self *>(iterBuf))));

            G4CowStringRaw levelKeyStr;
            JsonAsString(&levelKeyStr, JsonIndexConst(tierEntry, "vip_level_key"));

            data.m_levelPointThresholds[tierIdx] =
                static_cast<uint32_t>(Json::Value::asUInt(JsonIndexConst(tierEntry, "vip_level_value")));
            data.m_levelSkillPointsReward[tierIdx] =
                static_cast<uint32_t>(Json::Value::asUInt(JsonIndexConst(tierEntry, "vip_level_skill_points_reward")));

            if (Json::Value::isMember(tierEntry, "vip_bonus_items"))
            {
                G4StringVectorRaw &bonusNames = data.m_bonusItemNames[tierIdx];
                for (G4CowStringRaw *it = bonusNames.begin; it != bonusNames.end; ++it)
                    CowDestroy(it);
                bonusNames.end = bonusNames.begin;

                Json::Value::Self *bonusArr = JsonIndexConst(tierEntry, "vip_bonus_items");
                alignas(8) uint8_t constBeginBuf[8];
                alignas(8) uint8_t itemIterBuf[8];
                alignas(8) uint8_t itemEndBuf[8];
                Json::Value::begin(
                    reinterpret_cast<Json::Value::Self *>(constBeginBuf),
                    reinterpret_cast<uint8_t *>(bonusArr));
                Json::ValueIterator::Construct(
                    reinterpret_cast<Json::ValueIterator::Self *>(itemIterBuf),
                    reinterpret_cast<const Json::ValueConstIterator::Self *>(constBeginBuf));

                for (;;)
                {
                    Json::Value::Self *bonusArrEnd = JsonIndexConst(tierEntry, "vip_bonus_items");
                    Json::Value::end(
                        reinterpret_cast<Json::Value::Self *>(itemEndBuf),
                        static_cast<int>(reinterpret_cast<uintptr_t>(bonusArrEnd)));
                    if (Json::ValueIteratorBase::isEqual(
                            reinterpret_cast<Json::ValueIteratorBase::Self *>(itemIterBuf),
                            reinterpret_cast<const Json::ValueIteratorBase::Self *>(itemEndBuf)) != 0)
                    {
                        break;
                    }

                    auto *itemVal = reinterpret_cast<Json::Value::Self *>(
                        static_cast<uintptr_t>(Json::ValueIteratorBase::deref(
                            reinterpret_cast<Json::ValueIteratorBase::Self *>(itemIterBuf))));
                    G4CowStringRaw itemStr;
                    JsonAsString(&itemStr, itemVal);
                    PushBackString(&bonusNames, itemStr);
                    CowDestroy(&itemStr);

                    Json::ValueIteratorBase::increment(
                        reinterpret_cast<Json::ValueIteratorBase::Self *>(itemIterBuf));
                }
            }

            CowDestroy(&levelKeyStr);
            Json::ValueIteratorBase::increment(
                reinterpret_cast<Json::ValueIteratorBase::Self *>(iterBuf));
        }
    }

    // 2. Parse vip_iaps_points (IAP product ID -> VIP points & VIP subscription days).
    if (Json::Value::isMember(vipJson, "vip_iaps_points"))
    {
        ClearStrUIntMap(&data.m_iapPointsMap);
        ClearStrUIntMap(&data.m_iapTimeDaysMap);

        ScopedJsonValue iapsTable(JsonIndexConst(vipJson, "vip_iaps_points"));
        alignas(8) uint8_t iterBuf[8];
        alignas(8) uint8_t endBuf[8];
        Json::Value::begin_ea11a30e0(
            reinterpret_cast<Json::Value::Self *>(iterBuf),
            reinterpret_cast<uint8_t *>(iapsTable.Ptr()));

        for (;;)
        {
            Json::Value::end_ea11a3150(
                reinterpret_cast<Json::Value::Self *>(endBuf),
                static_cast<int>(reinterpret_cast<uintptr_t>(iapsTable.Ptr())));
            if (Json::ValueIteratorBase::isEqual(
                    reinterpret_cast<Json::ValueIteratorBase::Self *>(iterBuf),
                    reinterpret_cast<const Json::ValueIteratorBase::Self *>(endBuf)) != 0)
            {
                break;
            }

            auto *iapEntry = reinterpret_cast<Json::Value::Self *>(
                static_cast<uintptr_t>(Json::ValueIteratorBase::deref(
                    reinterpret_cast<Json::ValueIteratorBase::Self *>(iterBuf))));

            G4CowStringRaw rawKey;
            G4CowStringRaw normalizedKey;
            JsonAsString(&rawKey, JsonIndexConst(iapEntry, "vip_iap_key"));
            sub_784990(
                static_cast<int>(reinterpret_cast<uintptr_t>(&normalizedKey)),
                reinterpret_cast<uint32_t *>(&rawKey));
            CowDestroy(&rawKey);

            const uint32_t iapPoints =
                static_cast<uint32_t>(Json::Value::asUInt(JsonIndexConst(iapEntry, "vip_iap_value")));
            InsertUniqueStrUInt(&data.m_iapPointsMap, normalizedKey, iapPoints);

            if (Json::Value::isMember(iapEntry, "vip_time_days"))
            {
                const uint32_t iapDays =
                    static_cast<uint32_t>(Json::Value::asUInt(JsonIndexConst(iapEntry, "vip_time_days")));
                InsertUniqueStrUInt(&data.m_iapTimeDaysMap, normalizedKey, iapDays);
            }

            CowDestroy(&normalizedKey);
            Json::ValueIteratorBase::increment(
                reinterpret_cast<Json::ValueIteratorBase::Self *>(iterBuf));
        }
    }

    // 3. Parse scalar VIP point settings & activation item name.
    if (Json::Value::isMember(vipJson, "vip_mission_points"))
    {
        ScopedJsonValue val(JsonIndexConst(vipJson, "vip_mission_points"));
        data.m_missionPoints = static_cast<uint32_t>(Json::Value::asUInt(val.Ptr()));
    }
    if (Json::Value::isMember(vipJson, "vip_bonus_points"))
    {
        ScopedJsonValue val(JsonIndexConst(vipJson, "vip_bonus_points"));
        data.m_dailyBonusPoints = static_cast<uint32_t>(Json::Value::asUInt(val.Ptr()));
    }
    if (Json::Value::isMember(vipJson, "vip_activation_item"))
    {
        ScopedJsonValue val(JsonIndexConst(vipJson, "vip_activation_item"));
        G4CowStringRaw rawItem;
        G4CowStringRaw normalizedItem;
        JsonAsString(&rawItem, val.Ptr());
        sub_784990(
            static_cast<int>(reinterpret_cast<uintptr_t>(&normalizedItem)),
            reinterpret_cast<uint32_t *>(&rawItem));
        CowAssign(&data.m_activationItem, &normalizedItem);
        CowDestroy(&normalizedItem);
        CowDestroy(&rawItem);
    }

    // 4. Resolve each tier's bonus item names into numeric item IDs.
    for (int tier = 0; tier < kVipTierCount; ++tier)
    {
        G4IntVectorRaw &ids = data.m_bonusItemIds[tier];
        ids.end = ids.begin;

        const G4StringVectorRaw &names = data.m_bonusItemNames[tier];
        for (G4CowStringRaw *it = names.begin; it != names.end; ++it)
        {
            int32_t itemId = 0;
            if (g4_std::string::compare(static_cast<int>(reinterpret_cast<uintptr_t>(it)), "Key") == 0)
            {
                itemId = kBonusItemIdKey;
            }
            else if (g4_std::string::compare(static_cast<int>(reinterpret_cast<uintptr_t>(it)), "Cash") == 0)
            {
                itemId = kBonusItemIdCash;
            }
            else if (g4_std::string::compare(static_cast<int>(reinterpret_cast<uintptr_t>(it)), "Ammo") == 0)
            {
                itemId = kBonusItemIdAmmo;
            }
            else
            {
                itemId = sub_5B8B10(GetInventoryManagerAddr(), reinterpret_cast<const void **>(it));
            }
            PushBackInt(&ids, itemId);
        }
    }

    // 5. Parse per_mission_values (mission name -> {points, star_bonus}).
    if (Json::Value::isMember(vipJson, "per_mission_values"))
    {
        ClearMissionInfoMap(&data.m_perMissionInfoMap);

        ScopedJsonValue missionsObj(JsonIndexConst(vipJson, "per_mission_values"));
        if (Json::Value::isObject(missionsObj.Ptr()) != 0)
        {
            G4StringVectorRaw memberNames = { nullptr, nullptr, nullptr };
            Json::Value::getMemberNames(
                0,
                reinterpret_cast<Json::Value::Self *>(&memberNames),
                reinterpret_cast<uint8_t *>(missionsObj.Ptr()));

            for (G4CowStringRaw *nameIt = memberNames.begin; nameIt != memberNames.end; ++nameIt)
            {
                ScopedJsonValue missionCfg(JsonIndexMutStr(missionsObj.Ptr(), nameIt));
                if (Json::Value::isObject(missionCfg.Ptr()) != 0)
                {
                    auto *info = reinterpret_cast<MissionInfo *>(static_cast<uintptr_t>(
                        g4_std::map_string_VIPSettingStorage_5b10c4::opIndex(
                            reinterpret_cast<uint32_t *>(&data.m_perMissionInfoMap),
                            reinterpret_cast<const void **>(nameIt))));
                    info->points = Json::Value::isMember(missionCfg.Ptr(), "points")
                                       ? Json::Value::asInt(JsonIndexMut(missionCfg.Ptr(), "points"))
                                       : 0;
                    info->starBonus = Json::Value::isMember(missionCfg.Ptr(), "star_bonus")
                                          ? Json::Value::asInt(JsonIndexMut(missionCfg.Ptr(), "star_bonus"))
                                          : 0;
                }
            }

            g4_std::vector_string_86c307::Destroy(
                reinterpret_cast<std::vector<std::string> *>(&memberNames));
        }
    }

    // 6. Parse multipliers_for_vip_level (per_mission, daily, iap, missionRespectPercent).
    if (Json::Value::isMember(vipJson, "multipliers_for_vip_level"))
    {
        ClearIntMap(&data.m_perMissionMultiplierMap);
        ClearIntMap(&data.m_dailyMultiplierMap);
        ClearIntMap(&data.m_iapMultiplierMap);
        ClearIntMap(&data.m_missionRespectPercentMap);

        ScopedJsonValue multObj(JsonIndexConst(vipJson, "multipliers_for_vip_level"));
        if (Json::Value::isObject(multObj.Ptr()) != 0)
        {
            const struct {
                const char                  *key;
                vip_crm_detail::G4RbTreeRaw *targetMap;
            } kMultiplierTables[] = {
                { "per_mission",           &data.m_perMissionMultiplierMap  },
                { "daily",                 &data.m_dailyMultiplierMap       },
                { "iap",                   &data.m_iapMultiplierMap         },
                { "missionRespectPercent", &data.m_missionRespectPercentMap },
            };

            for (const auto &entry : kMultiplierTables)
            {
                G4CowStringRaw keyStr;
                CowConstructFromCStr(&keyStr, entry.key);
                ScopedJsonValue copyObj(multObj.Ptr());
                if (Json::Value::isMember(copyObj.Ptr(), reinterpret_cast<const char **>(&keyStr)))
                {
                    VipCrmManager_ParseTierMultipliers(
                        copyObj.Ptr(),
                        reinterpret_cast<std::map<int, int> *>(entry.targetMap),
                        &keyStr);
                }
                CowDestroy(&keyStr);
            }
        }
    }
}

// Binary VA: 0xc0b5a0
void VipCrmManager_ApplyOnlineCrmConfig(VipCrmManager *self)
{
    using namespace vip_crm_detail;

    gaia::CrmManager::Self *unusedSelf = nullptr;
    auto *crmInstance = reinterpret_cast<gaia::CrmManager::Self *>(
        gaia::CrmManager::GetInstance(unusedSelf));
    auto *gameValues = reinterpret_cast<Json::Value::Self *>(
        gaia::CrmManager::GetGameSpecificValues(crmInstance));

    if (static_cast<uint8_t>(Json::Value::isNull(gameValues)) != 0)
        return;

    G4StringVectorRaw memberNames = { nullptr, nullptr, nullptr };
    Json::Value::getMemberNames(
        0,
        reinterpret_cast<Json::Value::Self *>(&memberNames),
        reinterpret_cast<uint8_t *>(gameValues));

    for (G4CowStringRaw *it = memberNames.begin; it != memberNames.end; ++it)
    {
        if (g4_std::string::compare(static_cast<int>(reinterpret_cast<uintptr_t>(it)), "Vip") == 0)
        {
            const auto *vipNode = reinterpret_cast<const Json::Value::Self *>(
                Json::Value::opIndex(gameValues, reinterpret_cast<const char **>(it)));
            ScopedJsonValue vipVal(vipNode);
            VipCrmManager_ParseVipJsonConfig(self, vipVal.Ptr());

            if (sub_8F0680() != 0)
            {
                ScopedVipPlayerStatus vipStatus;
                VipPlayerStatus_SyncVipLevelFromPoints(vipStatus.ptr, true);
            }
            break;
        }
    }

    for (G4CowStringRaw *it = memberNames.begin; it != memberNames.end; ++it)
        CowDestroy(it);
    if (memberNames.begin != nullptr)
        opDelete(memberNames.begin);
}

// Binary VA: 0xc0b740
void VipCrmManager_LoadConfigFromFile(VipCrmManager *self)
{
    using namespace vip_crm_detail;
    VipCrmManagerData &data = Layout(self);

    ScopedJsonValue rootJson;

    uint32_t fileStream[13];
    glf::FileStreamImpl::Construct(
        reinterpret_cast<glf::IOStream::Self *>(fileStream),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(data.m_configFile.m_data)),
        1);
    fileStream[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));

    uint8_t pathScratch[4];
    char *pathCStr = reinterpret_cast<char *>(
        glf::FileStreamImpl::GetPath(fileStream, reinterpret_cast<char *>(&pathScratch[1])));
    G4CowStringRaw pathStr;
    CowConstructFromCStr(&pathStr, pathCStr);

    const size_t fileSize = glf::FileStreamImpl::GetSize(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStream));
    void *rawBuf = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBC30(fileSize, 1)));
    glf::FileStreamImpl::Read(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStream), rawBuf, fileSize);
    glf::FileStreamImpl::Close(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStream));

    {
        ScopedJsonReader reader;
        char *textBuf = reinterpret_cast<char *>(static_cast<uintptr_t>(sub_4EBC30(fileSize + 1u, 1)));
        std::memcpy(textBuf, rawBuf, fileSize);
        textBuf[fileSize] = '\0';
        Json::Reader::parse(reader.Ptr(), textBuf, textBuf + fileSize, rootJson.Ptr(), true);

        G4StringVectorRaw memberNames = { nullptr, nullptr, nullptr };
        Json::Value::getMemberNames(
            0,
            reinterpret_cast<Json::Value::Self *>(&memberNames),
            reinterpret_cast<uint8_t *>(rootJson.Ptr()));

        for (G4CowStringRaw *it = memberNames.begin; it != memberNames.end; ++it)
        {
            if (g4_std::string::compare(static_cast<int>(reinterpret_cast<uintptr_t>(it)), "Vip") == 0)
            {
                const auto *vipNode = reinterpret_cast<const Json::Value::Self *>(
                    Json::Value::opIndex(rootJson.Ptr(), reinterpret_cast<const char **>(it)));
                ScopedJsonValue vipVal(vipNode);
                VipCrmManager_ParseVipJsonConfig(self, vipVal.Ptr());
                break;
            }
        }

        if (textBuf != nullptr)
            opDeleteArray(textBuf);
        if (rawBuf != nullptr)
            opDeleteArray(rawBuf);

        for (G4CowStringRaw *it = memberNames.begin; it != memberNames.end; ++it)
            CowDestroy(it);
        if (memberNames.begin != nullptr)
            opDelete(memberNames.begin);
    }

    CowDestroy(&pathStr);
    fileStream[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));
    glf::FileStreamImpl::Destroy(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStream));
}

// Binary VA: 0xc0be20
// Original: std::map<std::string,VIPSettingStorage::MissionInfo>::operator[]
int g4_std::map_string_VIPSettingStorage_5b10c4::opIndex(uint32_t *selfRaw, const void **keyRaw)
{
    using namespace vip_crm_detail;
    auto *tree = reinterpret_cast<vip_crm_detail::G4RbTreeRaw *>(selfRaw);
    const auto *key = reinterpret_cast<const G4CowStringRaw *>(keyRaw);

    const StrMissionInfoNode *existing = FindMissionInfoNode(*tree, *key);
    if (existing != nullptr)
        return static_cast<int>(reinterpret_cast<uintptr_t>(&existing->info));

    const MissionInfo zeroInfo{ 0, 0 };
    StrMissionInfoNode *inserted = InsertUniqueStrMissionInfo(tree, *key, zeroInfo, nullptr);
    return static_cast<int>(reinterpret_cast<uintptr_t>(&inserted->info));
}

// Binary VA: 0xc0c240
// Original: std::map<int,int>::operator[]
uint32_t *g4_std::map_int_int_f837c9::opIndex(std::map<int, int> *self, int *keyPtr)
{
    using namespace vip_crm_detail;
    auto *tree = reinterpret_cast<vip_crm_detail::G4RbTreeRaw *>(self);
    const int32_t key = *keyPtr;

    RbNodeBase *cur = tree->header.parent;
    RbNodeBase *candidate = &tree->header;
    while (cur != nullptr)
    {
        if (reinterpret_cast<const IntIntNode *>(cur)->key >= key)
        {
            candidate = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }

    if (candidate == &tree->header || reinterpret_cast<const IntIntNode *>(candidate)->key > key)
    {
        const int32_t pair[2] = { key, 0 };
        candidate = reinterpret_cast<RbNodeBase *>(InsertUniqueHintIntInt(tree, candidate, pair));
    }

    return reinterpret_cast<uint32_t *>(&reinterpret_cast<IntIntNode *>(candidate)->value);
}

// Binary VA: 0xc0c2b0
// Original: std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,...>::_M_erase
void g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(const void *selfPtr, uint32_t *nodeRaw)
{
    using namespace vip_crm_detail;
    auto *node = reinterpret_cast<StrUIntNode *>(nodeRaw);
    while (node != nullptr)
    {
        M_erase(selfPtr, reinterpret_cast<uint32_t *>(node->base.right));
        auto *left = reinterpret_cast<StrUIntNode *>(node->base.left);
        CowDestroy(&node->key);
        opDelete(node);
        node = left;
    }
}

// Binary VA: 0xc0c4f0
// Original: std::_Rb_tree<std::string,std::pair<std::string const,VIPSettingStorage::MissionInfo>,...>::_M_erase
void g4_std::Rb_tree_string_pair_string_const_d5a7e2::M_erase(const void *selfPtr, uint32_t *nodeRaw)
{
    using namespace vip_crm_detail;
    auto *node = reinterpret_cast<StrMissionInfoNode *>(nodeRaw);
    while (node != nullptr)
    {
        M_erase(selfPtr, reinterpret_cast<uint32_t *>(node->base.right));
        auto *left = reinterpret_cast<StrMissionInfoNode *>(node->base.left);
        CowDestroy(&node->key);
        opDelete(node);
        node = left;
    }
}

// ============================================================================
// Stage 1 temporary ABI bridges for unmigrated external C++ & high-fanout
// sources/Recovered/*.c callers (remove once callers are migrated).
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated TU09 caller.
int sub_C07850(uint32_t *self, int vipLevel)
{
    return VipCrmManager_GetPerMissionMultiplier(reinterpret_cast<VipCrmManager *>(self), vipLevel);
}

// Stage 1 temporary ABI bridge for unmigrated TU09 & recovered_bulk.c callers.
int sub_C07910(uint32_t *self)
{
    return VipCrmManager_GetDailyBonusVipPoints(reinterpret_cast<VipCrmManager *>(self));
}

// Stage 1 temporary ABI bridge for unmigrated TU09 & recovered_gameplay.c callers.
uint32_t *sub_C07A50(uint32_t *self, int vipLevel)
{
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        static_cast<uint32_t>(VipCrmManager_GetMissionRespectPercent(
            reinterpret_cast<VipCrmManager *>(self),
            vipLevel))));
}

// Stage 1 temporary ABI bridge for unmigrated TU09 & recovered_havok.c callers.
int sub_C07B10(uint32_t *self, unsigned int points)
{
    return VipCrmManager_GetLevelForPoints(reinterpret_cast<const VipCrmManager *>(self), points);
}

// Stage 1 temporary ABI bridge for unmigrated TU09 caller.
int sub_C07B60(int self, unsigned int level)
{
    return static_cast<int>(VipCrmManager_GetLevelPointThreshold(
        reinterpret_cast<const VipCrmManager *>(static_cast<uintptr_t>(self)),
        level));
}

// Stage 1 temporary ABI bridge for unmigrated TU09 caller (explicit sret in r0).
int sub_C07B80(int outStr, int self, unsigned int minPoints)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(VipCrmManager_FindBestDiamondIapForPoints(
        reinterpret_cast<G4CowStringRaw *>(static_cast<uintptr_t>(outStr)),
        reinterpret_cast<const VipCrmManager *>(static_cast<uintptr_t>(self)),
        minPoints)));
}

// Stage 1 temporary ABI bridge for unmigrated TU09 & recovered_vslots.c callers.
int sub_C08110(int self)
{
    return VipCrmManager_GetSecondsSinceDailyReset(
        reinterpret_cast<const VipCrmManager *>(static_cast<uintptr_t>(self)));
}

// Stage 1 temporary ABI bridge for unmigrated TU08 caller.
int sub_C08660(int self)
{
    return VipCrmManager_SaveDailyBonusSave(
        reinterpret_cast<VipCrmManager *>(static_cast<uintptr_t>(self)));
}

// Stage 1 temporary ABI bridge for unmigrated TU09 & recovered_gameplay.c callers.
int sub_C09A90(int self, int missionId, int starCount)
{
    return VipCrmManager_GetMissionVipPoints(
        reinterpret_cast<VipCrmManager *>(static_cast<uintptr_t>(self)),
        missionId,
        starCount);
}

// Stage 1 temporary ABI bridge for unmigrated TU03 & recovered_flagged.c callers.
void sub_C0B5A0(size_t self)
{
    VipCrmManager_ApplyOnlineCrmConfig(reinterpret_cast<VipCrmManager *>(self));
}

// Stage 1 temporary ABI bridge for unmigrated TU03/TU08/TU09 & sources/Recovered/*.c callers.
int sub_C0BDD0()
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(VipCrmManager::GetInstance()));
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
