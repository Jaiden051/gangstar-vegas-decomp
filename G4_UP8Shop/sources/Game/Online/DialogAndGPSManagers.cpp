#include "Game/Online/DialogAndGPSManagers.h"

#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstring>
#include <new>

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

static G4ASValueRaw MakeDoubleASValue(int32_t value)
{
    G4ASValueRaw out{};
    out.m_type = 2;
    out.m_flag = 0;
    const double d = static_cast<double>(value);
    std::memcpy(&out.m_payloadLo, &d, sizeof(d));
    return out;
}

static void InitGpsTargetFromScreenPair(GPSManager::GPSTarget &dst, int32_t valA, int32_t valB)
{
    GPSManager::GPSTarget tmp{};
    tmp.m_targetObject.ptr = nullptr;
    sub_5F76C0(reinterpret_cast<uint32_t *>(&tmp.m_targetObject), 0);
    tmp.m_routeNodes = {nullptr, nullptr, nullptr};
    tmp.m_asValue10 = {};
    tmp.m_asValue1C = {};
    tmp.m_isActive = false;

    G4ASValueRaw asA = MakeDoubleASValue(valA);
    gameswf::ASValue::opAssign(
        reinterpret_cast<gameswf::ASValue::Self *>(&tmp.m_asValue10),
        reinterpret_cast<const gameswf::ASValue::Self *>(&asA));
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&asA));

    G4ASValueRaw asB = MakeDoubleASValue(valB);
    gameswf::ASValue::opAssign(
        reinterpret_cast<gameswf::ASValue::Self *>(&tmp.m_asValue1C),
        reinterpret_cast<const gameswf::ASValue::Self *>(&asB));
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&asB));

    sub_7ACC20(
        static_cast<int>(reinterpret_cast<uintptr_t>(&dst)), // G4_PTR32
        reinterpret_cast<int *>(&tmp));

    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&tmp.m_asValue1C));
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&tmp.m_asValue10));
    if (tmp.m_routeNodes.m_start != nullptr)
        opDelete(tmp.m_routeNodes.m_start);
    sub_5F76C0(reinterpret_cast<uint32_t *>(&tmp.m_targetObject), 0);
}

} // namespace

// ============================================================================
// DialogManager
// ============================================================================

void DialogManager::VerifyLayout()
{
    static_assert(sizeof(DialogManager) == 0x18, "DialogManager size mismatch");
    static_assert(alignof(DialogManager) == 4, "DialogManager align mismatch");
    static_assert(offsetof(DialogManager, m_dialogs) == 0x08, "DialogManager::m_dialogs");
    static_assert(offsetof(DialogManager, m_field14) == 0x14, "DialogManager::m_field14");
}

DialogManager *DialogManager::GetInstance()
{
    if (byte_20D5D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70)) != 0)
    {
        new (&dword_20D5D78) DialogManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_785B80), &dword_20D5D78, &unk_20D1280);
    }
    return byte_20D5D7C == 0 ? reinterpret_cast<DialogManager *>(&dword_20D5D78) : nullptr;
}

// Binary VA: 0x785a60
DialogManager::DialogManager()
    : m_dialogs{nullptr, nullptr, nullptr}
    , m_field14(-1)
{
}

// Binary VA: 0x785b80 (D1) / 0x785be0 (D0)
DialogManager::~DialogManager()
{
    ClearDialogs();
    if (m_dialogs.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_dialogs.m_start))); // G4_PTR32
}

// Binary VA: 0x785aa0
void DialogManager::ClearDialogs()
{
    uint32_t **cur = static_cast<uint32_t **>(m_dialogs.m_start);
    uint32_t **end = static_cast<uint32_t **>(m_dialogs.m_finish);
    if (cur == end)
        return;

    do
    {
        uint32_t *dlg = *cur;
        if (dlg != nullptr)
        {
            uintptr_t itemEnd = dlg[8];
            uintptr_t itemCur = dlg[7];
            if (itemEnd != itemCur)
            {
                do
                {
                    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(itemCur + 4));
                    g4_std::string::Destroy(reinterpret_cast<void *>(itemCur));
                    itemCur += 16;
                }
                while (itemEnd != itemCur);
                itemCur = dlg[7];
            }
            if (itemCur != 0)
                sub_4EB870(static_cast<int>(itemCur)); // G4_PTR32
            gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(dlg + 4));
            g4_std::string::Destroy(dlg + 3);
            g4_std::string::Destroy(dlg + 2);
            g4_std::string::Destroy(dlg + 1);
            g4_std::string::Destroy(dlg);
            opDelete(dlg);
        }
        *cur++ = nullptr;
    }
    while (cur != static_cast<uint32_t **>(m_dialogs.m_finish));

    m_dialogs.m_finish = m_dialogs.m_start;
}

// ============================================================================
// GPSManager
// ============================================================================

void GPSManager::VerifyLayout()
{
    static_assert(sizeof(GPSTarget) == 0x2c, "GPSManager::GPSTarget size mismatch");
    static_assert(alignof(GPSTarget) == 4, "GPSManager::GPSTarget align mismatch");
    static_assert(offsetof(GPSTarget, m_targetObject) == 0x00, "GPSTarget::m_targetObject");
    static_assert(offsetof(GPSTarget, m_routeNodes) == 0x04, "GPSTarget::m_routeNodes");
    static_assert(offsetof(GPSTarget, m_asValue10) == 0x10, "GPSTarget::m_asValue10");
    static_assert(offsetof(GPSTarget, m_asValue1C) == 0x1c, "GPSTarget::m_asValue1C");
    static_assert(offsetof(GPSTarget, m_isActive) == 0x28, "GPSTarget::m_isActive");
    static_assert(sizeof(GPSManager) == 0x70, "GPSManager size mismatch");
    static_assert(alignof(GPSManager) == 4, "GPSManager align mismatch");
    static_assert(offsetof(GPSManager, m_targets) == 0x08, "GPSManager::m_targets");
    static_assert(offsetof(GPSManager, m_asValue60) == 0x60, "GPSManager::m_asValue60");
    static_assert(offsetof(GPSManager, m_flag6C) == 0x6c, "GPSManager::m_flag6C");
    static_assert(offsetof(TailProbe<GPSManager>, m_probe) == 0x6d, "GPSManager dsize must be 109");
}

GPSManager *GPSManager::GetInstance()
{
    if (byte_20D6390 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6390)) != 0)
    {
        new (&dword_20D63A0) GPSManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6390));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_7ACFB0), &dword_20D63A0, &unk_20D1280);
    }
    return byte_20D63A4 == 0 ? reinterpret_cast<GPSManager *>(&dword_20D63A0) : nullptr;
}

// Binary VA: 0x7add70
GPSManager::GPSManager()
    : m_targets{}
    , m_asValue60{}
    , m_flag6C(false)
{
    for (int i = 0; i < 2; ++i)
    {
        m_targets[i].m_targetObject.ptr = nullptr;
        sub_5F76C0(reinterpret_cast<uint32_t *>(&m_targets[i].m_targetObject), 0);
        m_targets[i].m_routeNodes = {nullptr, nullptr, nullptr};
        m_targets[i].m_asValue10 = {};
        m_targets[i].m_asValue1C = {};
        m_targets[i].m_isActive = false;
    }

    const int32_t *cfg = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D9230));
    InitGpsTargetFromScreenPair(m_targets[0], cfg[24], cfg[25]);
    cfg = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D9230));
    InitGpsTargetFromScreenPair(m_targets[1], cfg[26], cfg[27]);
}

// Binary VA: 0x7acfb0 (D1) / 0x7ad050 (D0)
GPSManager::~GPSManager()
{
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&m_asValue60));
    for (int i = 1; i >= 0; --i)
    {
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&m_targets[i].m_asValue1C));
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&m_targets[i].m_asValue10));
        if (m_targets[i].m_routeNodes.m_start != nullptr)
            opDelete(m_targets[i].m_routeNodes.m_start);
        sub_5F76C0(reinterpret_cast<uint32_t *>(&m_targets[i].m_targetObject), 0);
    }
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205A1A0, _ZTV13DialogManager, 8); // [ZTV] 0x205a1a0
G4_BIND_VTABLE(off_205A208, _ZTV10GPSManager, 8); // [ZTV] 0x205a208
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
