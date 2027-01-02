#include "Game/Online/OnlineManagers.h"
#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "sociallib/SocialLibLegacyDecls.h"

#include <cstring>

namespace {

using online::socialNetwork::SNLink;

constexpr int32_t kSnsFlagNone        = 0x40000000;
constexpr int32_t kSnsFlagInvalid     = static_cast<int32_t>(0x80000000u);
constexpr int32_t kSnsFlagGameloft    = 2;
constexpr int32_t kSnsFlagFacebook    = 4;
constexpr int32_t kSnsFlagGameCenter  = 8;
constexpr int32_t kSnsFlagGooglePlus  = 16;
constexpr int32_t kSnsFlagWeibo       = 64;

constexpr int32_t kPermissionTypeRead    = 1;
constexpr int32_t kPermissionTypePublish = 2;

constexpr uint32_t kMaxStateHistoryEntries = 20;
constexpr size_t   kDequeNodeBytes         = 512;

// 8-byte credential pair passed to Gaia login/link wrappers (m_userId, m_accessToken).
struct SnsCredentialPair {
    void *m_userId;
    void *m_accessToken;
};

struct RawStringVector {
    char **m_begin;
    char **m_end;
    void  *m_cap;
};

sociallib::ClientSNSInterface::Self *GetOrCreateClientSns()
{
    auto *client = reinterpret_cast<sociallib::ClientSNSInterface::Self *>(
        static_cast<uintptr_t>(dword_20D2420));
    if (client == nullptr)
    {
        client = reinterpret_cast<sociallib::ClientSNSInterface::Self *>(
            static_cast<uintptr_t>(opNew(0x24u)));
        sociallib::ClientSNSInterface::Construct(client);
        dword_20D2420 = static_cast<int>(reinterpret_cast<uintptr_t>(client));
    }
    return client;
}

// Returns the game's Gaia manager singleton (unk_20D2580), or nullptr if destroyed.
gaia::Gaia::Self *GetGaiaManagerSingleton()
{
    if (byte_20D2560 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2560)) != 0)
    {
        sub_56E5D0(&unk_20D2580);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2560));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_57A380), &unk_20D2580, &unk_20D1280);
    }
    if (byte_20D2584 != 0)
        return nullptr;
    return reinterpret_cast<gaia::Gaia::Self *>(&unk_20D2580);
}

// Boundary wrapper for Decision D-03: TU02::sub_581BD0 still carries a phantom
// leading long double parameter from Hex-Rays; x86 0x525560 passes only (gaia).
void CallGaiaAction581BD0(gaia::Gaia::Self *gaiaManager)
{
    sub_581BD0(0.0L, static_cast<int>(reinterpret_cast<uintptr_t>(gaiaManager)));
}

int32_t MapSnsFlagToGaiaProvider(int32_t snsFlag)
{
    if (snsFlag == kSnsFlagGooglePlus)
        return 13;
    if (snsFlag == kSnsFlagWeibo)
        return 19;
    if (snsFlag == kSnsFlagFacebook)
        return 0;
    return 20;
}

int32_t MapSnsFlagToClientSns(int32_t snsFlag, bool mapWeiboToTwo)
{
    switch (snsFlag)
    {
    case kSnsFlagGameloft:
        return 6;
    case kSnsFlagFacebook:
        return 4;
    case kSnsFlagGameCenter:
        return 7;
    case kSnsFlagGooglePlus:
        return 5;
    case kSnsFlagWeibo:
        return mapWeiboToTwo ? 2 : 1;
    default:
        return 1;
    }
}

SNLink *FindSnsLinkByFlag(G4VectorRaw &linksVec, int32_t snsFlag)
{
    auto *it = static_cast<SNLink *>(linksVec.m_start);
    auto *end = static_cast<SNLink *>(linksVec.m_finish);
    for (; it != end; ++it)
    {
        if (it->m_snsTypeFlag == snsFlag)
            return it;
    }
    return nullptr;
}

bool IsLinkConnected(const SNLink *link)
{
    return static_cast<uint8_t>(sub_561CD0(static_cast<int>(reinterpret_cast<uintptr_t>(link)))) != 0;
}

bool HasAnyActiveLink(const G4VectorRaw &linksVec, bool onlineActive)
{
    if (!onlineActive)
        return false;
    auto *it = static_cast<const SNLink *>(linksVec.m_start);
    auto *end = static_cast<const SNLink *>(linksVec.m_finish);
    for (; it != end; ++it)
    {
        if (IsLinkConnected(it))
            return true;
    }
    return false;
}

} // namespace

// Binary VA: 0x524da0
void online::socialNetwork::SocialNetworkManager::SetRunningState(int32_t state)
{
    m_runningState = state;

    // Pop oldest state if the 4-byte-element deque already holds more than 20 entries.
    const auto startNode = reinterpret_cast<uintptr_t>(m_stateHistoryDeque.m_start.m_node);
    const auto finishNode = reinterpret_cast<uintptr_t>(m_stateHistoryDeque.m_finish.m_node);
    const auto startCur = reinterpret_cast<uintptr_t>(m_stateHistoryDeque.m_start.m_cur);
    const auto startLast = reinterpret_cast<uintptr_t>(m_stateHistoryDeque.m_start.m_last);
    const auto finishCur = reinterpret_cast<uintptr_t>(m_stateHistoryDeque.m_finish.m_cur);
    const auto finishFirst = reinterpret_cast<uintptr_t>(m_stateHistoryDeque.m_finish.m_first);

    const uint32_t entryCount =
        static_cast<uint32_t>(((static_cast<int32_t>(finishNode - startNode) >> 2) - 1) << 7) +
        static_cast<uint32_t>(static_cast<int32_t>(finishCur - finishFirst) >> 2) +
        static_cast<uint32_t>(static_cast<int32_t>(startLast - startCur) >> 2);

    if (entryCount > kMaxStateHistoryEntries)
    {
        if (startCur == startLast - sizeof(int32_t))
        {
            opDelete(m_stateHistoryDeque.m_start.m_first);
            void **nextNode = m_stateHistoryDeque.m_start.m_node + 1;
            m_stateHistoryDeque.m_start.m_node = nextNode;
            void *newBuf = *nextNode;
            m_stateHistoryDeque.m_start.m_first = newBuf;
            m_stateHistoryDeque.m_start.m_cur = newBuf;
            m_stateHistoryDeque.m_start.m_last = static_cast<uint8_t *>(newBuf) + kDequeNodeBytes;
        }
        else
        {
            m_stateHistoryDeque.m_start.m_cur =
                static_cast<uint8_t *>(m_stateHistoryDeque.m_start.m_cur) + sizeof(int32_t);
        }
    }

    g4_std::deque_online_socialNetwork_Soc_e93ba4::push_back(&m_stateHistoryDeque, &m_runningState);
}

// Binary VA: 0x524e90
void online::socialNetwork::SocialNetworkManager::RestoreRunningState()
{
    SetRunningState(m_savedRunningState);
}

// Binary VA: 0x524eb0
void online::socialNetwork::SocialNetworkManager::OnPermissionStatusRetrieved(const void *event)
{
    const int32_t permissionStatus =
        sociallib::ClientSNSInterface::retrievePermissionStatus(GetOrCreateClientSns());
    const int32_t permissionType = *reinterpret_cast<const int32_t *>(
        static_cast<const uint8_t *>(event) + 0x7c);

    if (permissionType == kPermissionTypeRead)
    {
        m_readPermissionStatus = permissionStatus;
        return;
    }

    if (permissionType != kPermissionTypePublish)
        return;

    m_publishPermissionStatus = permissionStatus;
    if (permissionStatus == 2 &&
        static_cast<uint8_t>(sub_5020B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) != 0)
    {
        if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
        {
            sub_7D7730(&unk_20D2D60);
            _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), &unk_20D2D60, &unk_20D1280);
        }
        void *popupMgr = (byte_20D2D64 == 0) ? &unk_20D2D60 : nullptr;
        sub_79A420(popupMgr, 29);
        m_savedRunningState = m_runningState;
        SetRunningState(26);
        return;
    }

    m_hasPublishPermission = m_hasPublishPermission && (permissionStatus == 1);
    const int eventTarget = static_cast<int>(reinterpret_cast<uintptr_t>(sub_6E54F0()));
    uint8_t eventScratch[24];
    sub_6E54B0(eventScratch);
    sub_6F5DF0(eventScratch, eventTarget);
    sub_6D4B90(eventScratch);
    sub_501310(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
}

// Binary VA: 0x525050
void online::socialNetwork::SocialNetworkManager::RequestRelinkAccount()
{
    SetRunningState(21);

    SNLink *link = FindSnsLinkByFlag(m_snsLinks, m_relinkSnsType);
    if (link == nullptr)
    {
        SetRunningState(0);
        return;
    }

    gaia::Gaia::Self *gaiaMgr = GetGaiaManagerSingleton();
    const int32_t gaiaProvider = MapSnsFlagToGaiaProvider(m_relinkSnsType);
    sub_581D90(
        gaiaMgr,
        gaiaProvider,
        static_cast<int>(reinterpret_cast<uintptr_t>(&link->m_userId)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&link->m_accessToken)),
        1);
}

// Binary VA: 0x525190
void online::socialNetwork::SocialNetworkManager::RequestLinkAccount()
{
    SetRunningState(20);

    SNLink *link = FindSnsLinkByFlag(m_snsLinks, m_relinkSnsType);
    if (link == nullptr)
    {
        SetRunningState(0);
        return;
    }

    gaia::Gaia::Self *gaiaMgr = GetGaiaManagerSingleton();
    const int32_t gaiaProvider = MapSnsFlagToGaiaProvider(m_relinkSnsType);
    sub_581D90(
        gaiaMgr,
        gaiaProvider,
        static_cast<int>(reinterpret_cast<uintptr_t>(&link->m_userId)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&link->m_accessToken)),
        0);
}

// Binary VA: 0x5252d0
void online::socialNetwork::SocialNetworkManager::Unknown_5252D0()
{
    auto *gaiaMgr = GetGaiaManagerSingleton();
    if (reinterpret_cast<const uint8_t *>(gaiaMgr)[5] == 0)
    {
        SetRunningState(19);
        return;
    }
    sub_580EB0(gaiaMgr);
    SetRunningState(12);
}

// Binary VA: 0x5253b0
void online::socialNetwork::SocialNetworkManager::FetchFriends(int32_t snsFlags)
{
    if (snsFlags == kSnsFlagWeibo)
    {
        SetRunningState(0);
        return;
    }

    SetRunningState(10);
    const int32_t clientSns = MapSnsFlagToClientSns(snsFlags, /*mapWeiboToTwo=*/false);

    RawStringVector filterIds = { nullptr, nullptr, nullptr };
    sociallib::ClientSNSInterface::getFriends(GetOrCreateClientSns(), clientSns, 2, &filterIds);

    for (char **it = filterIds.m_begin; it != filterIds.m_end; ++it)
        g4_std::string::Destroy(it);
    if (filterIds.m_begin != nullptr)
        opDelete(filterIds.m_begin);
}

// Binary VA: 0x5254f0
void online::socialNetwork::SocialNetworkManager::Unknown_5254F0()
{
    auto *gaiaMgr = GetGaiaManagerSingleton();
    if (reinterpret_cast<const uint8_t *>(gaiaMgr)[5] == 0)
    {
        SetRunningState(19);
        return;
    }
    CallGaiaAction581BD0(gaiaMgr);
    SetRunningState(8);
}

// Binary VA: 0x5255d0
void online::socialNetwork::SocialNetworkManager::RequestLinkSecondaryNetwork(int32_t targetSnsFlags)
{
    // Locate the currently active primary network.
    SNLink *primaryLink = nullptr;
    auto *it = static_cast<SNLink *>(m_snsLinks.m_start);
    auto *end = static_cast<SNLink *>(m_snsLinks.m_finish);
    for (; it != end; ++it)
    {
        if (IsLinkConnected(it) && it->m_isPrimary && m_flagA5)
        {
            primaryLink = it;
            break;
        }
    }

    if (primaryLink == nullptr || primaryLink->m_snsTypeFlag == kSnsFlagInvalid)
    {
        SetRunningState(0);
        return;
    }

    const int32_t primarySnsFlags = primaryLink->m_snsTypeFlag;

    // Confirm the target network is connected.
    bool targetConnected = false;
    for (SNLink *scan = static_cast<SNLink *>(m_snsLinks.m_start);
         scan != static_cast<SNLink *>(m_snsLinks.m_finish);
         ++scan)
    {
        if (scan->m_snsTypeFlag == targetSnsFlags && IsLinkConnected(scan))
        {
            targetConnected = true;
            break;
        }
    }

    if (!targetConnected)
    {
        SetRunningState(0);
        return;
    }

    SnsCredentialPair creds;
    SNLink *targetLink = FindSnsLinkByFlag(m_snsLinks, targetSnsFlags);
    if (targetLink == nullptr)
    {
        creds.m_userId = &unk_213B814;
        creds.m_accessToken = &unk_213B814;
    }
    else
    {
        g4_std::string::construct_copy(&creds.m_userId, &targetLink->m_userId);
        g4_std::string::construct_copy(&creds.m_accessToken, &targetLink->m_accessToken);
    }

    const int32_t primaryProvider = MapSnsFlagToGaiaProvider(primarySnsFlags);
    const int32_t targetProvider = MapSnsFlagToGaiaProvider(targetSnsFlags);
    gaia::Gaia::Self *gaiaMgr = GetGaiaManagerSingleton();

    sub_5810D0(gaiaMgr, primaryProvider, targetProvider, &creds);
    m_field110 = 0;
    SetRunningState(14);

    g4_std::string::Destroy(&creds.m_accessToken);
    g4_std::string::Destroy(&creds.m_userId);
}

// Binary VA: 0x525870
void online::socialNetwork::SocialNetworkManager::RequestUid(int32_t snsFlags)
{
    void *emptyStr0 = &unk_213B814;
    void *emptyStr1 = &unk_213B814;
    void *emptyStr2 = &unk_213B814;
    void *emptyStr3 = &unk_213B814;

    m_fieldC8 = 0;
    m_pendingSnsType = static_cast<uint32_t>(kSnsFlagNone);
    g4_std::string::assign_str(&m_pendingLoginStrings[0], &emptyStr0);
    g4_std::string::assign_str(&m_pendingLoginStrings[1], &emptyStr1);
    g4_std::string::assign_str(&m_pendingLoginStrings[2], &emptyStr2);
    g4_std::string::assign_str(&m_pendingLoginStrings[3], &emptyStr3);
    m_isPrimaryLogin = false;
    m_flagE1 = false;

    g4_std::string::Destroy(&emptyStr3);
    g4_std::string::Destroy(&emptyStr2);
    g4_std::string::Destroy(&emptyStr1);
    g4_std::string::Destroy(&emptyStr0);

    m_pendingSnsType = static_cast<uint32_t>(snsFlags);
    m_isPrimaryLogin = !HasAnyActiveLink(m_snsLinks, m_flagA5);

    if (snsFlags == kSnsFlagGooglePlus)
        m_flagE1 = m_flag190;

    const int32_t clientSns = MapSnsFlagToClientSns(snsFlags, /*mapWeiboToTwo=*/true);
    sociallib::ClientSNSInterface::getUid(
        static_cast<int>(reinterpret_cast<uintptr_t>(GetOrCreateClientSns())),
        clientSns);
    SetRunningState(1);
}

// Binary VA: 0x525aa0
void online::socialNetwork::SocialNetworkManager::OnSnsLoggedIn(int32_t snsFlags)
{
    if (m_snsLinks.m_start == m_snsLinks.m_finish)
        return;

    const bool hadActiveLink = HasAnyActiveLink(m_snsLinks, m_flagA5);
    SNLink *link = FindSnsLinkByFlag(m_snsLinks, snsFlags);
    if (link == nullptr)
        return;

    link->m_isLoggedIn = true;
    link->m_isPrimary = !hadActiveLink;
    link->m_isSecondary = hadActiveLink;

    RequestUid(snsFlags);

    if (snsFlags != kSnsFlagFacebook)
        return;

    if (byte_20D2450 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2450)) != 0)
    {
        sub_557B70(&unk_20D2460);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2450));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_550A70), &unk_20D2460, &unk_20D1280);
    }
    auto *onlineSvc = (byte_20D2464 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D2460) : nullptr;
    uintptr_t trackingObj = 0;
    if (static_cast<uint8_t>(sub_557AC0(1)) != 0)
        trackingObj = static_cast<uintptr_t>(onlineSvc[42]);
    if (*reinterpret_cast<uint8_t *>(trackingObj + 188) != 0)
    {
        *reinterpret_cast<uint32_t *>(trackingObj + 172) = 1;
        *reinterpret_cast<uint8_t *>(trackingObj + 188) = 0;
    }

    sociallib::ClientSNSInterface::hasPermission(GetOrCreateClientSns(), kSnsFlagFacebook, kPermissionTypeRead);
    sociallib::ClientSNSInterface::hasPermission(GetOrCreateClientSns(), kSnsFlagFacebook, kPermissionTypePublish);

    if (!m_fbFirstLoginNotified)
    {
        if (byte_20D2C40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2C40)) != 0)
        {
            sub_7A0040(&dword_20D2C60);
            _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2C40));
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7AE4A0), &dword_20D2C60, &unk_20D1280);
        }
        m_fbFirstLoginNotified = true;
        if (byte_20D2CF0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2CF0)) != 0)
        {
            sub_6E55D0(&dword_20D2D00);
            _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2CF0));
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6D4BF0), &dword_20D2D00, &unk_20D1280);
        }
        int *notifier = (byte_20D2D0C == 0) ? reinterpret_cast<int *>(&dword_20D2D00) : nullptr;
        sub_6E5770(notifier, 0);
    }
}

// Binary VA: 0x525d70
void online::socialNetwork::SocialNetworkManager::LoginGaiaWithPrimarySns()
{
    int32_t primarySnsFlags = kSnsFlagInvalid;
    auto *it = static_cast<SNLink *>(m_snsLinks.m_start);
    auto *end = static_cast<SNLink *>(m_snsLinks.m_finish);
    for (; it != end; ++it)
    {
        if (IsLinkConnected(it) && it->m_isPrimary)
        {
            primarySnsFlags = it->m_snsTypeFlag;
            break;
        }
    }

    SnsCredentialPair creds = { &unk_213B814, &unk_213B814 };

    const bool isSupportedPrimary =
        primarySnsFlags == kSnsFlagGameloft ||
        primarySnsFlags == kSnsFlagFacebook ||
        primarySnsFlags == kSnsFlagGooglePlus ||
        primarySnsFlags == kSnsFlagWeibo;

    if (!isSupportedPrimary)
    {
        SetRunningState(0);
    }
    else
    {
        SnsCredentialPair tempCreds;
        SNLink *primaryLink = FindSnsLinkByFlag(m_snsLinks, primarySnsFlags);
        if (primaryLink == nullptr)
        {
            tempCreds.m_userId = &unk_213B814;
            tempCreds.m_accessToken = &unk_213B814;
        }
        else
        {
            g4_std::string::construct_copy(&tempCreds.m_userId, &primaryLink->m_userId);
            g4_std::string::construct_copy(&tempCreds.m_accessToken, &primaryLink->m_accessToken);
        }

        g4_std::string::assign_str(&creds.m_userId, &tempCreds.m_userId);
        g4_std::string::assign_str(&creds.m_accessToken, &tempCreds.m_accessToken);
        g4_std::string::Destroy(&tempCreds.m_accessToken);
        g4_std::string::Destroy(&tempCreds.m_userId);

        SetRunningState(5);
        const int32_t gaiaProvider = MapSnsFlagToGaiaProvider(primarySnsFlags);
        gaia::Gaia::Self *gaiaMgr = GetGaiaManagerSingleton();
        sub_581F20(gaiaMgr, gaiaProvider, &creds);
    }

    g4_std::string::Destroy(&creds.m_accessToken);
    g4_std::string::Destroy(&creds.m_userId);
}

// Binary VA: 0x525fd0
void online::socialNetwork::SocialNetworkManager::OnUidRetrievedForPrimaryLogin(int32_t unusedArg)
{
    (void)unusedArg;

    // Both Gaia::GetInstance and Gaia::IsInitialized are 0-arg static methods in x86 (0x525ff5/0x525ffa).
    gaia::Gaia::GetInstance(static_cast<gaia::Gaia::Self *>(nullptr));
    if (static_cast<uint8_t>(gaia::Gaia::IsInitialized(static_cast<gaia::Gaia::Self *>(nullptr))) != 0)
        SetRunningState(3);
    else
        SetRunningState(4);

    int32_t eventParams[4];
    std::memset(eventParams, 0, 12);

    char *eventName = reinterpret_cast<char *>(static_cast<uintptr_t>(off_20BB820[0]));
    if (byte_20D2B90 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90)) != 0)
    {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77D630), &unk_20D2B98, &unk_20D1280);
    }
    void *eventDispatcher = (byte_20D2B9C == 0) ? &unk_20D2B98 : nullptr;
    sub_7B8B70(eventDispatcher, eventName, eventParams, 0);

    if (eventParams[0] != 0)
        sub_4EB870(eventParams[0]);
}
