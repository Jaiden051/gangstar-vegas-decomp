#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "Game/Audio/SoundManager.h"

#include <cstring>
#include <new>

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t probe;
};

static void DestroySoundManagerAtExit(void *p)
{
    static_cast<SoundManager *>(p)->~SoundManager();
}

} // namespace

void SoundManager::VerifyLayout()
{
    static_assert(sizeof(G4VoxSoundPackXMLRaw) == 4, "G4VoxSoundPackXMLRaw size mismatch");
    static_assert(sizeof(G4VoxReverbHQRaw) == 16, "G4VoxReverbHQRaw size mismatch");
    static_assert(sizeof(G4SoundManagerSub54Raw) == 44, "G4SoundManagerSub54Raw size mismatch");
    static_assert(sizeof(SoundManager) == 0xa0, "SoundManager size mismatch");
    static_assert(alignof(SoundManager) == 4, "SoundManager align mismatch");
    static_assert(offsetof(TailProbe<SoundManager>, probe) == 0x9d, "SoundManager dsize mismatch (must be 0x9d)");
    static_assert(offsetof(SoundManager, m_field08) == 0x08, "SoundManager::m_field08");
    static_assert(offsetof(SoundManager, m_soundPackXml) == 0x0c, "SoundManager::m_soundPackXml");
    static_assert(offsetof(SoundManager, m_soundPacks) == 0x10, "SoundManager::m_soundPacks");
    static_assert(offsetof(SoundManager, m_reverbs) == 0x28, "SoundManager::m_reverbs");
    static_assert(offsetof(SoundManager, m_isInitialized) == 0x48, "SoundManager::m_isInitialized");
    static_assert(offsetof(SoundManager, m_field4C) == 0x4c, "SoundManager::m_field4C");
    static_assert(offsetof(SoundManager, m_field50) == 0x50, "SoundManager::m_field50");
    static_assert(offsetof(SoundManager, m_sub54) == 0x54, "SoundManager::m_sub54");
    static_assert(offsetof(SoundManager, m_emitters) == 0x80, "SoundManager::m_emitters");
    static_assert(offsetof(SoundManager, m_field8C) == 0x8c, "SoundManager::m_field8C");
    static_assert(offsetof(SoundManager, m_str90) == 0x90, "SoundManager::m_str90");
    static_assert(offsetof(SoundManager, m_flag94) == 0x94, "SoundManager::m_flag94");
    static_assert(offsetof(SoundManager, m_flag95) == 0x95, "SoundManager::m_flag95");
    static_assert(offsetof(SoundManager, m_flag96) == 0x96, "SoundManager::m_flag96");
    static_assert(offsetof(SoundManager, m_masterVolume) == 0x98, "SoundManager::m_masterVolume");
    static_assert(offsetof(SoundManager, m_flag9C) == 0x9c, "SoundManager::m_flag9C");
}

// Binary VA: 0xa9ed00
SoundManager::SoundManager()
    : glf::Singleton<SoundManager>()
    , m_field08(0)
    , m_soundPackXml{0}
    , m_soundPacks{0, 0, nullptr, &m_soundPacks.m_headerColor, &m_soundPacks.m_headerColor, 0}
    , m_isInitialized(false)
    , m_field4C(0)
    , m_field50(1)
    , m_emitters{nullptr, nullptr, nullptr}
    , m_field8C(0)
    , m_str90{reinterpret_cast<char *>(&dword_213B814)}
    , m_flag94(false)
    , m_flag95(true)
    , m_flag96(false)
    , m_masterVolume(1.0f)
    , m_flag9C(false)
{
    vox::VoxSoundPackXML::Construct(reinterpret_cast<vox::VoxSoundPackXML::Self *>(&m_soundPackXml));
    vox::ReverbHQ::Construct(reinterpret_cast<vox::ReverbHQ::Self *>(&m_reverbs[0]));
    vox::ReverbHQ::Construct(reinterpret_cast<vox::ReverbHQ::Self *>(&m_reverbs[1]));
    sub_5E4550(reinterpret_cast<int *>(&m_sub54));

    uint32_t emitterCount = dword_20D9780;
    m_field8C = emitterCount;

    uint32_t tmpEmitter[14];
    tmpEmitter[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D8A8)); // G4_PTR32
    tmpEmitter[1] = 0xffffffffu;
    tmpEmitter[2] = 0xffffffffu;
    std::memset(&tmpEmitter[3], 0, 29);
    if (emitterCount != 0)
        sub_A9E890(nullptr, emitterCount, reinterpret_cast<vox::EmitterHandle::Self *>(tmpEmitter));
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(tmpEmitter));
}

// Binary VA: 0xada1e0 (D1) / 0xadab10 (D0)
SoundManager::~SoundManager()
{
    g4_std::string::Destroy(&m_str90);

    char *end = static_cast<char *>(m_emitters.m_finish);
    char *cur = static_cast<char *>(m_emitters.m_start);
    if (end != cur)
    {
        do
        {
            char *elem = cur;
            cur += 44;
            vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(elem));
        }
        while (end != cur);
        cur = static_cast<char *>(m_emitters.m_start);
    }
    if (cur != nullptr)
        opDelete(cur);

    sub_5BB690(reinterpret_cast<void ****>(&m_sub54));

    for (int i = 1; i >= 0; --i)
        G4_VCALL<void>(&m_reverbs[i], 0);

    g4_std::Rb_tree_int_pair_int_const_vox_D_4823e3::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_soundPacks)), // G4_PTR32
        m_soundPacks.m_parent);

    vox::VoxSoundPackXML::Destroy(reinterpret_cast<vox::VoxSoundPackXML::Self *>(&m_soundPackXml));
}

SoundManager *SoundManager::GetInstance()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        new (&dword_20D4AC0) SoundManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(&DestroySoundManagerAtExit, &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? reinterpret_cast<SoundManager *>(&dword_20D4AC0) : nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206A000, _ZTV12SoundManager, 8); // [ZTV] 0x206a000
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
